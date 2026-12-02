#include<stdio.h>

/* Select one complete experiment. Reference fragments are labelled in place. */
#ifndef COURSE_EXAMPLE
#define COURSE_EXAMPLE 1
#endif

#if COURSE_EXAMPLE == 1 /* integer width */
int main(void) {

	printf("%+09d\n", 123);
	printf("%-+09d\n", -123);
	return 0;
}

#endif

#if COURSE_EXAMPLE == 2 /* float width */
int main(void) {

	printf("%+09.2f\n", 12.3);
	printf("%-8.3f\n", -12.3);
	return 0;
}

#endif

#if COURSE_EXAMPLE == 3 /* dynamic width */
int main(void) {

	int len = 5;
	int dec = 2;
	printf("%*.*f\n",5, 2, 12.3);
	printf("%*.*f\n",len, dec, 12.3);
	return 0;
}

#endif

#if COURSE_EXAMPLE == 4 /* length modifiers */
int main(void) {

	printf("%hhd\n", (char)12345);// Format the value after conversion to signed char.
	printf("%hd\n", 12345);// Format the value after conversion to short.
	return 0;
}

#endif

#if COURSE_EXAMPLE == 5 /* characters written */
int main() {

	int num;
	printf("%d%n\n", 123, &num);
	printf("%d\n", num);

	return 0;
}

#endif

#if COURSE_EXAMPLE == 6 /* discard field */
int main() {

	int num;
	scanf("%*d %d", &num);
	printf("%d\n", num);

	return 0;
}

#endif

#if COURSE_EXAMPLE == 7 /* read float */
int main(void) {
	
	float x;
	scanf("%g", &x);
	printf("%F", x);
	
	return 0;
}

#endif

#if COURSE_EXAMPLE == 8 /* io counts */
int main(void) {

	int num = 0;
	int return_scanf = 0;
	int return_printf = 0;

	return_scanf = scanf("%d", &num);
	return_printf = printf("%d\n", num);

	printf("%d:%d\n", return_scanf, return_printf);
	return 0;
}

#endif

#if 0 /* Reference excerpts: independent declarations, diagnostics or invalid operations. */
FILE* fp = fopen("file", "r");

if (fp) {
	fscanf(fp, ...);
	fclose(fp);
}
else {
	...
}

#include<stdio.h>
#include<stdlib.h>
#include "student.h"

void getList(Student* Stu, int num);
int save(Student* Stu, int num);

int main(void) {

	int num = 0;
	
	printf("请输入学生数量：\n");
	scanf("%d", &num);
	Student* Stu = (Student*)malloc(sizeof(Student) * num);

	getList(Stu, num);
	
	if (save(Stu, num)) {
		printf("保存成功\n");
	}
	else
		printf("保存失败\n");

	return 0;
}

void getList(Student* Stu, int num) {

	char format[STR_LEN];
	sprintf(format, "%%%ds", STR_LEN - 1);
	// Build a field-width conversion such as %19s.
	// The first two percent signs in %%%ds produce one literal percent sign.
	// The %d conversion writes the width, here 19.
	// The completed scanf conversion is %19s.

	int i = 0;

	for (i = 0; i < num; i++) {

		printf("第 %d 个学生 \n", i + 1);
		printf("\t姓名：");
		scanf(format, Stu[i].name);
		printf("\t性别（0-男 1-女 2-其他）:");
		scanf("%d", &Stu[i].gender);
		printf("\t年龄:");
		scanf("%d", &Stu[i].age);
		// Pass the address of a scalar destination to scanf.
	}

}

int save(Student* Stu, int num) {

	int ret = -1;
	FILE* fp = fopen("student.data", "w");
	if (fp) {
		ret = fwrite(Stu, sizeof(Student), num, fp);
		// fwrite returns the number of complete student records written.
		fclose(fp);
	}
	else
		printf("文件打开失败！");

	return (ret == num);
	// Return zero if the number of records written differs from the requested count.
}

#include<stdio.h>
#include"student.h"

void read(FILE* fp, int index);

int main(void) {

	FILE* fp = fopen("student.data", "r");
	if (fp) {
		fseek(fp, 0L, SEEK_END);// Seek to the end of the file.
		long size = ftell(fp);// Measure the byte offset from the beginning of the file.
		int index = 0;
		int number = size / sizeof(Student);
		printf("有 %d 个学生数据，你要看第几个\n", number);
		scanf("%d", &index);
		read(fp, index - 1);
	}
	else
		printf("文件打开失败！\n");
}

void read(FILE* fp, int index) {

	fseek(fp, index * sizeof(Student), SEEK_SET);
	
	Student stu;

	if (fread(&stu, sizeof(Student), 1, fp) == 1) {
		printf("第 %d 个学生：\n", index + 1);
		printf("\t姓名：%s\n", stu.name);
		printf("\t性别：");
		switch (stu.gender) {
		case 0:
			printf("男\n");
			break;
		case 1:
			printf("女\n");
			break;
		default:
			printf("其他\n");
			break;
		}
		printf("\t年龄：%d\n", stu.age);
	}
}

#endif

#if COURSE_EXAMPLE < 1 || COURSE_EXAMPLE > 8
#error Unknown course example number
#endif
