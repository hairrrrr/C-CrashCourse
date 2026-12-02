#include <stdio.h>
#include "student.h"

int main(void)
{
    FILE *in = fopen("student.data", "rb");
    if (!in) {
        perror("student.data");
        return 1;
    }
    int ok = 0;
    if (fseek(in, 0, SEEK_END) == 0) {
        long bytes = ftell(in);
        if (bytes >= 0 && bytes % (long)sizeof(Student) == 0) {
            long count = bytes / (long)sizeof(Student);
            long index;
            Student s;
            printf("有 %ld 个学生数据，你要看第几个\n", count);
            if (scanf("%ld", &index) == 1 && index >= 1 && index <= count &&
                fseek(in, (index - 1) * (long)sizeof s, SEEK_SET) == 0 &&
                fread(&s, sizeof s, 1, in) == 1) {
                printf("第 %ld 个学生：\n\t姓名：%.*s\n\t性别：%s\n\t年龄：%d\n",
                       index, STR_LEN, s.name,
                       s.gender == 0 ? "男" : s.gender == 1 ? "女" : "其他", (int)s.age);
                ok = 1;
            }
        }
    }
    fclose(in);
    return ok ? 0 : 1;
}
