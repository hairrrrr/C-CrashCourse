#ifndef COURSE_WORKER_H
#define COURSE_WORKER_H

#include <stddef.h>
#include <stdio.h>

/* Keep the five 15-byte fields in their original on-disk order. */
typedef struct {
    char jobNo[15], name[15], gender[15], position[15], tel[15];
} Worker;

typedef struct {
    Worker *items;
    size_t count;
} Roster;

FILE *lock_roster(const char *path);
int load_roster(const char *path, Roster *roster);
int save_roster(const char *path, const Roster *roster);

#endif
