#define _CRT_SECURE_NO_WARNINGS 1

#include<stdio.h>
#include<string.h>


/* Select one complete experiment. Reference fragments are labelled in place. */
#ifndef COURSE_EXAMPLE
#define COURSE_EXAMPLE 1
#endif

#if COURSE_EXAMPLE == 1 /* put byte */
int main(void) {

	char ch = -1;

	int a = 0;

	a = putchar(ch);

	printf("\n%d", a);

	return 0;

}

#endif

#if COURSE_EXAMPLE == 2 /* echo bytes */
int main(void) {

	int ch;

	while ((ch = getchar()) != EOF) {
		putchar(ch);
	}

	printf("EOF\n");

	return 0;
}

#endif

#if 0 /* Reference excerpts: independent declarations, diagnostics or invalid operations. */
int main() {

	char str[] = { 'H', 'E', 'L', 'L', 'O', };

	printf("%d\n", strlen(str));

	printf("%d\n", strnlen_s(str, (size_t)sizeof(str)));

	return 0;
}

int test(const char* str) {

	str++;
	*str = '1';
}

int main() {

	char str[] = { 'H', 'I', '!' };

	str++;

	printf("%d\n", test(str));

	return 0;
}

#endif

#if COURSE_EXAMPLE == 3 /* measure string */
int mystrlen(const char* str) {

	const char* end = str;

	while (*end++);

	// The final test advances the pointer past the terminating null character.
	return end - str - 1;

}

int main() {

	char* str = "Hello World!";

	printf("%d\n", mystrlen(str));

	return 0;
}

#endif

#if COURSE_EXAMPLE == 4 /* compare bytes */
int mystrcmp(char* str1, char* str2) {

	int ret = 0;

	while ((ret = ((unsigned char)*str1 - (unsigned char)*str2)) == 0 && *str1) {
		++str1, ++str2;
	}

	return ret;
}


int main() {

	char* str1 = "abc ";
	char* str2 = "abc";

	printf("%d\n", mystrcmp(str1, str2));

	return 0;
}

#endif

#if 0 /* Reference excerpts: independent declarations, diagnostics or invalid operations. */
int main() {

	char* str1 = NULL;
	char* str2 = "Hello";

	printf("%d\n", strcmp(str1, str2));
	printf("%d\n", strncmp(str1, str2, 1));

	return 0;
}

#endif

#if COURSE_EXAMPLE == 5 /* compare chars */
int mystrcmp(char* str1, char* str2) {

	while (*str1 == *str2 && *str1)
		++str1, ++str2;

	return (*str1 - *str2);
}

int main() {

	char* str1 = "Hello ";
	char* str2 = "Hello";

	printf("%d\n", mystrcmp(str1, str2));

	return 0;
}

#endif

#if 0 /* Reference excerpts: independent declarations, diagnostics or invalid operations. */
int main() {

	char* str1 = "Hello";
	char* str2 = "Hello";

	//strcpy(str1, str2);
	strncpy(str1, str2, 5);

	puts(str1);

	return 0;
}

#endif

#if COURSE_EXAMPLE == 6 /* copy field */
int main() {

	char str1[] = "Hello";
	char str2[] = "Hello";

	//strcpy(str1, str2);
	strncpy(str1, str2, 6);

	puts(str1);

	return 0;
}

#endif

#if 0 /* Reference excerpts: independent declarations, diagnostics or invalid operations. */
int main() {

	char str1[] = "hello";
	char str2[] = "hello world";

	strcpy(str1, str2);
	//strncpy(str1, str2, 5);

	puts(str1);

	return 0;
}


int main() {

	char* str1 = "Hello";
	char* str2 = "Hello World";

	strcpy(str1, str2);
	strncpy(str1, str2, 12);

	puts(str1);

	return 0;
}
int main() {

	char str1[] = "Hello World";
	char str2[] = { 'H', 'e', 'l','l', 'o' };

	strncpy(str1, str2, 10);

	puts(str1);

	return 0;
}

#endif

#if COURSE_EXAMPLE == 7 /* copy string */
int main() {

	char str1[] = "Hello World";
	char str2[] = "World";

	//strncpy(str1, str2, 10);
	strcpy(str1, str2);
	puts(str1);

	return 0;
}

#endif

#if 0 /* Reference excerpts: independent declarations, diagnostics or invalid operations. */
#include<assert.h>

char* mystrcpy(char* str1, char* str2) {

	assert(str1 != NULL && str2 != NULL);
	assert(strlen(str1) >= strlen(str2));

	// The character-copy loop starts here.
	char* after = str1;

	while (*str1++ = *str2++);

	return after;
}

int main() {

	char* str1 = "HI!!!";
	char* str2 = "Hello";

	mystrcpy(str1, str2);
	puts(str1);

	return 0;
}

int main() {

	char str1[11] = "Hello";
	char str2[3] = { 'J', 'I', 'M' };

	strcat(str1, str2);
	puts(str1);

	return 0;
}

int main() {

	char str2[3] = { 'J', 'I', 'M' };
	char str1[3] = "JIM";


	printf("%d\n", strcmp(str1, str2));


	return 0;
}

#endif

#if COURSE_EXAMPLE == 8 /* append string */
int main() {

	char str1[8] = "hi";
	char str2[4] = "you";

	strncat(str1, str2, 5);
	puts(str1);

	return 0;
}

#endif

#if 0 /* Reference excerpts: independent declarations, diagnostics or invalid operations. */
char* mystrcat(char* str1, char* str2) {

	while (str1[strlen(str1)] = *str2++);

	return str1;
}

int main() {

	char str1[8] = "Hi";
	char str2[4] = "YOU";

	mystrcat(str1, str2);
	puts(str1);

	return 0;
}

#endif

#if COURSE_EXAMPLE < 1 || COURSE_EXAMPLE > 8
#error Unknown course example number
#endif
