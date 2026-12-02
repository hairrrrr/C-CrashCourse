# Resume execution with setjmp and longjmp

[简体中文](./readme.md)

The following program uses the setjmp macro to mark a position in the main function. Then, the function f2 returns to this position by calling the longjmp function.

**tsetjmp.c**

```c
/* Tests setjmp/longjmp */
#include<setjmp.h>
#include<stdio.h>

jmp_buf env;

void f1(void);
void f2(void);

int main(void) {

	if (setjmp(env) == 0)
		printf("setjmp returned 0\n");
	else {
		printf("Program terminates: longjmp called\n");
		return 0;
	}

	f1();
	printf("Program terminates normally\n");

	return 0;
}
void f1(void) {
	printf("f1 begins\n");
	f2();
	printf("f1 returs\n");
}
void f2(void) {
	printf("f2 begins\n");
	longjmp(env, 1);
	printf("f2 returns\n");
}
```

The output of this program is as follows:

```
setjmp returned 0
f1 begins
f2 begins
Program terminates: longjmp called
```

The initial call to the setjmp macro returns 0, so the main function will call f1. Then, f1 calls f2, and f2 uses the longjmp function to transfer control back to the main function, rather than returning to f1. When the longjmp function is executed, control is transferred back to the setjmp macro call. This setjmp macro returns 1 (the value specified when the longjmp function was called).
