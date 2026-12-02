#define _CRT_SECURE_NO_WARNINGS
#include "worker.h"

#include <ctype.h>
#include <errno.h>
#include <stdint.h>
#include <stdlib.h>
#include <string.h>

static int read_word(const char *prompt, char *word, size_t size)
{
    int ch, fits = 1;
    size_t n = 0;
    fputs(prompt, stdout);
    fflush(stdout);
    do {
        ch = getchar();
    } while (ch != EOF && isspace((unsigned char)ch));
    if (ch == EOF)
        return 0;
    do {
        if (n + 1 < size)
            word[n++] = (char)ch;
        else
            fits = 0;
        ch = getchar();
    } while (ch != EOF && !isspace((unsigned char)ch));
    word[n] = '\0';
    return fits;
}

static int read_number(const char *prompt, long *value)
{
    char text[32], *end;
    if (!read_word(prompt, text, sizeof text))
        return 0;
    errno = 0;
    *value = strtol(text, &end, 10);
    return errno == 0 && *end == '\0' && *value >= 0;
}

static int read_worker(Worker *w)
{
    return read_word("职工号: ", w->jobNo, sizeof w->jobNo)
        && read_word("姓名: ", w->name, sizeof w->name)
        && read_word("性别: ", w->gender, sizeof w->gender)
        && read_word("职务: ", w->position, sizeof w->position)
        && read_word("电话: ", w->tel, sizeof w->tel);
}

static int enter_workers(Roster *roster, int append)
{
    long count;
    size_t base = append ? roster->count : 0;
    if (!read_number("职工人数: ", &count) ||
        (size_t)count > SIZE_MAX / sizeof(Worker) - base)
        return 0;
    size_t total = base + (size_t)count;
    Worker *items = total ? calloc(total, sizeof *items) : NULL;
    if (total && !items)
        return 0;
    if (base)
        memcpy(items, roster->items, base * sizeof *items);
    for (size_t i = base; i < total; ++i) {
        if (!read_worker(&items[i])) {
            free(items);
            return 0;
        }
    }
    free(roster->items);
    roster->items = items;
    roster->count = total;
    return 1;
}

static void print_worker(const Worker *w)
{
    printf("%s\t%s\t%s\t%s\t%s\n", w->jobNo, w->name, w->gender, w->position, w->tel);
}

static void list_workers(const Roster *roster)
{
    puts("职工号\t姓名\t性别\t职务\t电话");
    for (size_t i = 0; i < roster->count; ++i)
        print_worker(&roster->items[i]);
}

static int by_job_number(const void *a, const void *b)
{
    const Worker *left = a, *right = b;
    return strcmp(left->jobNo, right->jobNo);
}

static int menu(const char *path, Roster *roster)
{
    for (;;) {
        long choice;
        puts("\nPersonnel File Management System\n1 输入职工信息  2 显示职工信息  3 追加职工信息"
             "\n4 排序职工信息  5 按职工号查询  6 删除职工信息  0 退出");
        if (!read_number("请选择: ", &choice))
            return feof(stdin) && !ferror(stdin);
        if (choice == 0)
            return 1;
        if (choice == 2) {
            list_workers(roster);
            continue;
        }
        if (choice == 1 || choice == 3) {
            if (!enter_workers(roster, choice == 3)) {
                fputs("输入不完整或无法分配内存。\n", stderr);
                return 0;
            }
        } else if (choice == 4) {
            if (roster->count > 1)
                qsort(roster->items, roster->count, sizeof *roster->items, by_job_number);
            list_workers(roster);
        } else if (choice == 5 || choice == 6) {
            char id[sizeof roster->items[0].jobNo];
            if (!read_word("请输入职工号: ", id, sizeof id))
                return 0;
            size_t i = 0;
            while (i < roster->count && strcmp(id, roster->items[i].jobNo) != 0)
                ++i;
            if (i == roster->count) {
                puts("该职工不存在！");
                continue;
            }
            if (choice == 5) {
                print_worker(&roster->items[i]);
                continue;
            }
            memmove(&roster->items[i], &roster->items[i + 1],
                    (roster->count - i - 1) * sizeof *roster->items);
            --roster->count;
        } else {
            puts("请输入 0 到 6。");
            continue;
        }
        if (!save_roster(path, roster)) {
            perror(path);
            return 0;
        }
    }
}

int main(int argc, char **argv)
{
    if (argc > 2) {
        fprintf(stderr, "Usage: %s [record-file]\n", argv[0]);
        return EXIT_FAILURE;
    }
    const char *path = argc == 2 ? argv[1] : "file1.txt";
    Roster roster = {NULL, 0};
    FILE *lock = lock_roster(path);
    if (!lock) {
        perror(path);
        return EXIT_FAILURE;
    }
    int ok = load_roster(path, &roster);
    if (ok)
        ok = menu(path, &roster);
    else
        perror(path);
    free(roster.items);
    fclose(lock);
    return ok ? EXIT_SUCCESS : EXIT_FAILURE;
}
