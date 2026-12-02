#ifndef _WIN32
#define _POSIX_C_SOURCE 200809L
#endif
#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>
#include <sys/stat.h>
#ifdef _WIN32
#include <io.h>
#else
#include <unistd.h>
#endif
#include "student.h"

static FILE *create_file(void)
{
#ifdef _WIN32
    int fd = _open("student.data", _O_WRONLY | _O_CREAT | _O_EXCL | _O_BINARY,
                   _S_IREAD | _S_IWRITE);
    if (fd < 0)
        return NULL;
    FILE *out = _fdopen(fd, "wb");
    if (out == NULL)
        _close(fd);
#else
    int fd = open("student.data", O_WRONLY | O_CREAT | O_EXCL, 0600);
    if (fd < 0)
        return NULL;
    FILE *out = fdopen(fd, "wb");
    if (out == NULL)
        close(fd);
#endif
    if (out == NULL)
        remove("student.data");
    return out;
}

int main(void)
{
    int count;
    puts("请输入学生数量：");
    if (scanf("%d", &count) != 1 || count < 0)
        return 1;
    FILE *out = create_file();
    if (!out) {
        perror("student.data");
        return 1;
    }
    int ok = 1;
    for (int i = 0; i < count; ++i) {
        Student s = {0};
        int gender, age;
        printf("第 %d 个学生：姓名、性别（0/1/2）、年龄\n", i + 1);
        if (scanf("%19s%d%d", s.name, &gender, &age) != 3 ||
            gender < 0 || gender > 2 || age < 0 || age > 127) {
            ok = 0;
            break;
        }
        s.gender = (char)gender;
        s.age = (char)age;
        if (fwrite(&s, sizeof s, 1, out) != 1) {
            ok = 0;
            break;
        }
    }
    if (fclose(out) == EOF)
        ok = 0;
    if (!ok)
        remove("student.data");
    puts(ok ? "保存成功" : "保存失败");
    return ok ? 0 : 1;
}
