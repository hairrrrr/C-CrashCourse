# Allocate an array with malloc

[简体中文](./5%E5%88%86%E9%92%9F%E7%9C%8B%E6%87%82%E4%BB%80%E4%B9%88%E6%98%AF%20malloc.md)

## Introduction to Dynamic Memory Allocation
### The introduction of dynamic memory allocation
Can a program **choose an array's size when it runs** instead of declaring a large array up front and using only part of it?

Please see the following program:
We need an array of size N (N < 1000). We usually write it like this:
```c
int main(void) {

	int arr[1000] = { 0 };
	int N = 0;
	int i = 0;

	printf("请输入数组的大小\n");
	scanf("%d", &N);

	printf("请输入%d个数\n", N);
	for (i = 0; i < N; i++)
		scanf("%d", &arr[i]);

	return 0;
}
```
Every time I write this, I feel like I'm taking a detour. Why can't we simply use the input variable N as the size of the array?
For example: `arr[N]`. However, unfortunately, the compiler always kills you before the program compilation!
![](https://img-blog.csdnimg.cn/20200204000901763.gif)
>In C99, variables can only be used to define the size of an array.
>And variables can be declared at any time in the program. (Before C99, we needed to declare all variables at the beginning of the function.)

If I don't want to use that cumbersome method, and I don't have a compiler that supports C99, what should I do?

This can be done in this way:
`int* arr = (int*)malloc(sizeof(int) * N)`

`sizeof(int)` is the number of bytes occupied by a int object
`N` represents the number of elements in the array

So the meaning of malloc is to request a block of space equal to `sizeof(int) * N` from the heap area.

### malloc   and   free  —— Good brothers
#### malloc
>**Header.** `<stdlib.h>`
>**Prototype.** `void* malloc(size_t size)`
> In C, an object pointer can receive the `void *` returned by `malloc` directly. Include `<stdlib.h>`, write `int *arr = malloc(N * sizeof *arr);`, and check that the allocation succeeded before using it. [C11 draft, §6.3.2.3 and §7.22.3.4](https://www.open-std.org/jtc1/sc22/wg14/www/docs/n1570.pdf)
>**Return value.**
>On success, return a pointer to newly allocated memory. To avoid memory leaks, the returned pointer must be freed using free() or realloc().
>When it fails, return a null pointer (NULL)
>**Parameters.** size -	Number of bytes to be allocated
>***
>**defines**
>Allocates uninitialized memory of size bytes.
>If the allocation is successful, the return value is a pointer of any object type with basic alignment.
>  ——
>If the size is zero, then the behavior of malloc is undefined. For example, it can return a null pointer. It can also return a non-null pointer; however, this pointer should not be dereferenced, and it should be passed to free to avoid memory leaks.
>[More About malloc](https://zh.cppreference.com/w/c/memory/malloc)


#### free
>**Header.** `<stdlib.h>`
>**Prototype.** `void free( void* ptr );`
>**Parameters.** Pointer to the memory that needs to be deallocated
>**Return value.** None
>**This function receives a null pointer (and does not handle it) to reduce the number of special cases. Regardless of whether the allocation is successful or not, the pointer returned by the allocation function can be passed to free() and**.
>——
>What does this mean? It means that malloc and free appear in pairs, and don't forget to write free as well.
>***
>Definition:
>The space allocated before deallocation by malloc(), calloc(), aligned_alloc (starting from C11), or realloc().
>——
>**If ptr is a null pointer, the function will not perform any operations.** [^1]
>——
>**If the value of ptr is not equal to the value returned by malloc(), calloc(), realloc(), or aligned_alloc() (starting from C11), then the behavior is undefined.** [^2]
>——
>If the memory area pointed to by **has been deallocated during [^3] or**, the behavior is undefined. In other words, when calling free() or realloc() with ptr as the parameter, there is no subsequent call to malloc(), calloc(), or realloc() that uses ptr as the result.
>——
>**If, after returning from free(), the memory at addresses [^4] and** is accessed through the pointer ptr, the behavior is undefined (unless another allocation function returns a value equal to ptr).
>[More About free](https://zh.cppreference.com/w/c/memory/free)


**free()**: Return the first address **of the requested space** to the "system". As long as the space is requested, **must be returned**.

After all, borrowing and returning are common, so borrowing again is not difficult.
<br/>
#### Interpretation: free

Comment 1: What's the point of releasing a null pointer?
>When we declare a pointer, we usually initialize it to 0, which is NULL.
>——
>The advantage of doing this is that if we do not assign a specific memory location to this pointer in the subsequent program, it will not be a wild pointer, which makes it convenient for us to use in judgment. For example, `if(p!= NULL)`.
>——
>We also know that when malloc fails, it returns NULL.
>Therefore, it is a good habit to write free from the beginning, because we don't know whether we will need the pointer we declared, nor do we know if malloc can succeed.
>At this time, the null pointer free becomes meaningful.

 Comment 2: The pointer obtained by molloc is consistent with the pointer that free is to release.
```c
#include<stdio.h>

int main() {

	int* p;

	p = (int*)malloc(100 * 1024);

	p++;	//The first address of p has been changed;

	free(p);//When free is not assigned to the first address of p due to malloc, the program crashes.
	return 0;
}
```

Comment 3: After free releases the space, the released pointer becomes a wild pointer, and it cannot be used directly.

```c
#include<stdio.h>

int main() {

	int* p;

	p = (int*)malloc(100 * 1024);

	p++;

	free(p);
	p++;//After releasing free, p becomes a wild pointer, causing the program to crash

	return 0;
}
```

Note 4: You cannot release the same address multiple times using malloc.

```c
#include<stdio.h>

int main() {

	int* p;

	p = (int*)malloc(100 * 1024);

	p++;

	free(p);
	free(p);

	return 0;
}
```

<br/>

**Now we can improve the program above!**
```c
#include<stdlib.h>

int main(void) {

	int i = 0;
	int N = 0;
	int* arr;

    printf("请输入数组的大小\n");
	scanf("%d", &N);

	arr = (int*)malloc(sizeof(int) * N);

	printf("请输入%d个数\n", N);
	for (i = 0; i < N; i++)
		scanf("%d", &arr[i]);

	free(arr);
	return 0;
}
```
<br/>

What? Isn't it an improvement? How does the number of operations increase instead?
![](https://img-blog.csdnimg.cn/20200204003505997.jpg?x-oss-process=image/watermark,type_ZmFuZ3poZW5naGVpdGk,shadow_10,text_aHR0cHM6Ly9ibG9nLmNzZG4ubmV0L3FxXzQ0OTU0MDEw,size_16,color_FFFFFF,t_70 =300x300)


#### Let's see how much space you can allocate to the system.
```c
#include<stdlib.h>

int main(void) {

	void* p;
	int i = 0;

    //Each time we allocate 100M, if it fails, return a null pointer 0, and exit the loop.
	while ((p = malloc(1024 * 1024 * 100)))
		i++;

	printf("最多分配%d00M内存", i);

	return 0;

}
```
#### If you forget free?
The amount of memory that we can allocate in a program is limited.

If you just write simple programs and close them after completion, and then exit, forgetting about `free`, it won’t cause any problems for anyone, because the operating system has a mechanism to clean up the memory that has been used.

But what if it's a server that runs continuously? If all the space in the heap area is allocated by you?

###### Common questions about free
>- If free is not allocated, the memory usage will decrease over time.
>- After free, then free
>- After the address is changed, go directly to free

***
###### Small test:
1. For the following code segment, the correct statement is:
```c
char *p;
while(1){
     p = malloc(1);
    *p = 0;
}
```
A: The final program will exit due to lack of space
B: The final program will exit by writing to address 0
C: The program will continue running indefinitely
D: Programs cannot be compiled

2. For the following code segment:
```c
int a[] = {1, 2, 3, 4, 5};
int *p = a;
int *q = &a[5];
printf("%d",q-p);
```
When `sizeof(int) = 4`, which of the following statements is correct?
A: Compilation fails due to errors in the third line
B: Due to an error in the third line, the program crashes during runtime.
C: Output 5
D: Output 20

Using malloc allows creating arrays whose size can be changed at runtime.
A:√
B:❌

To check your reasoning, consider what happens if allocation fails and the program dereferences a null pointer. For the second question, distinguish an element count from a byte count. For resizing an allocation, see [Managing dynamic memory](./动态内存管理.en.md).
