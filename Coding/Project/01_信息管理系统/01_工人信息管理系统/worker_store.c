#ifndef _WIN32
#define _POSIX_C_SOURCE 200809L
#endif
#define _CRT_SECURE_NO_WARNINGS
#include "worker.h"

#include <errno.h>
#include <stdint.h>
#include <stdlib.h>
#include <string.h>
#ifdef _WIN32
#include <fcntl.h>
#include <io.h>
#include <share.h>
#include <sys/stat.h>
#include <windows.h>
#else
#include <sys/file.h>
#include <unistd.h>
#endif

static char *side_path(const char *path, const char *suffix)
{
    size_t n = strlen(path), extra = strlen(suffix) + 1;
    if (n > SIZE_MAX - extra) {
        errno = ENOMEM;
        return NULL;
    }
    char *result = malloc(n + extra);
    if (result) {
        memcpy(result, path, n);
        memcpy(result + n, suffix, extra);
    }
    return result;
}

FILE *lock_roster(const char *path)
{
    /* Lock a stable sibling because saving replaces the data file itself. */
    char *name = side_path(path, ".lock");
    if (!name)
        return NULL;
#ifdef _WIN32
    FILE *lock = _fsopen(name, "ab", _SH_DENYRW);
#else
    FILE *lock = fopen(name, "ab");
    if (lock && flock(fileno(lock), LOCK_EX | LOCK_NB) != 0) {
        int problem = errno;
        fclose(lock);
        errno = problem;
        lock = NULL;
    }
#endif
    free(name);
    return lock;
}

static int valid_record(const Worker *w)
{
    return memchr(w->jobNo, 0, sizeof w->jobNo)
        && memchr(w->name, 0, sizeof w->name)
        && memchr(w->gender, 0, sizeof w->gender)
        && memchr(w->position, 0, sizeof w->position)
        && memchr(w->tel, 0, sizeof w->tel);
}

int load_roster(const char *path, Roster *roster)
{
    FILE *in = fopen(path, "rb");
    if (!in)
        return errno == ENOENT;
    Worker item;
    size_t n, capacity = 0;
    int ok = 1;
    while ((n = fread(&item, 1, sizeof item, in)) != 0) {
        if (n != sizeof item || !valid_record(&item)) {
            errno = EINVAL;
            ok = 0;
            break;
        }
        if (roster->count == capacity) {
            if (capacity > SIZE_MAX / sizeof item / 2) {
                errno = ENOMEM;
                ok = 0;
                break;
            }
            capacity = capacity ? capacity * 2 : 16;
            Worker *items = realloc(roster->items, capacity * sizeof item);
            if (!items) {
                ok = 0;
                break;
            }
            roster->items = items;
        }
        roster->items[roster->count++] = item;
    }
    if (ferror(in))
        ok = 0;
    if (fclose(in) == EOF)
        ok = 0;
    return ok;
}

static FILE *create_temporary(const char *name)
{
#ifdef _WIN32
    int fd = _open(name, _O_CREAT | _O_EXCL | _O_WRONLY | _O_BINARY, _S_IREAD | _S_IWRITE);
    if (fd == -1)
        return NULL;
    FILE *stream = _fdopen(fd, "wb");
    if (!stream) {
        int problem = errno;
        _close(fd);
        remove(name);
        errno = problem;
    }
    return stream;
#else
    return fopen(name, "wbx");
#endif
}

int save_roster(const char *path, const Roster *roster)
{
    /* Exclusive creation also protects an unrelated file with this suffix. */
    char suffix[64];
    char *tmp = NULL;
    FILE *out = NULL;
    for (unsigned attempt = 0; attempt < 100 && !out; ++attempt) {
        snprintf(suffix, sizeof suffix, ".tmp.%u", attempt);
        tmp = side_path(path, suffix);
        if (!tmp)
            return 0;
        out = create_temporary(tmp);
        if (!out) {
            int problem = errno;
            free(tmp);
            tmp = NULL;
            if (problem != EEXIST)
                return 0;
        }
    }
    if (!out)
        return 0;
    int ok = !roster->count ||
             fwrite(roster->items, sizeof *roster->items, roster->count, out) == roster->count;
    if (fclose(out) == EOF)
        ok = 0;
    if (ok) {
#ifdef _WIN32
        if (!MoveFileExA(tmp, path, MOVEFILE_REPLACE_EXISTING | MOVEFILE_WRITE_THROUGH)) {
            errno = EACCES;
            ok = 0;
        }
#else
        ok = rename(tmp, path) == 0;
#endif
    }
    if (!ok) {
        int problem = errno;
        remove(tmp);
        errno = problem;
    }
    free(tmp);
    return ok;
}
