#define _CRT_SECURE_NO_WARNINGS 1

#include<stdio.h>
#if defined(COURSE_STACK_DYNAMIC)
#include "stackADT3.h"
#define NEW_STACK() create(8)
#elif defined(COURSE_STACK_LINKED)
#include "stackADT4.h"
#define NEW_STACK() create()
#else
#include "stackADT.h"
#define NEW_STACK() create()
#endif

int main(void) {

	Stack s1, s2;

	s1 = NEW_STACK();
	s2 = NEW_STACK();

	push(s1, 1);
	push(s1, 2);
	
	printf("%d\n", pop(s1));
	printf("%d\n", pop(s1));

	destory(s1);
	destory(s2);

		return 0;
}
