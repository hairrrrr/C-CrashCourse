# Worked pointer and array problems

[简体中文](./C%E8%AF%AD%E8%A8%80%E6%8C%87%E9%92%88%E7%AC%94%E8%AF%95%E9%A2%98%E8%BF%99%E4%B9%88%E5%8F%98%E6%80%81%EF%BC%9F%E6%88%91%E5%8F%AF%E8%83%BD%E7%99%BD%E5%AD%A6C%E8%AF%AD%E8%A8%80%E4%BA%86%EF%BC%81%E5%B8%A6%E8%AF%A6%E8%A7%A3%EF%BC%81.md)

### 6. Questions on pointers and arrays

Environment: **32-bit machine,**

#### First Group

```c
int a[] = {1,2,3,4};
printf("%d\n",sizeof(a));
printf("%d\n",sizeof(a+0));
printf("%d\n",sizeof(*a));
printf("%d\n",sizeof(a+1));
printf("%d\n",sizeof(a[1]));
printf("%d\n",sizeof(&a));
printf("%d\n",sizeof(*&a));
printf("%d\n",sizeof(&a+1));
printf("%d\n",sizeof(&a[0]));
printf("%d\n",sizeof(&a[0]+1));
```

Answer:

```c
printf("%d\n",sizeof(a));// 16
printf("%d\n",sizeof(a+0));// 4 (The operation a + 0 causes the compiler to treat a as a pointer.)
printf("%d\n",sizeof(*a));// 4
printf("%d\n",sizeof(a+1));// 4
printf("%d\n",sizeof(a[1]));// 4
printf("%d\n",sizeof(&a));// 4
printf("%d\n",sizeof(*&a));// 16 (&a is an array pointer. Using * again to dereference starts at this address and extracts the number of bytes corresponding to the int (*)[4] type.)
printf("%d\n",sizeof(&a+1));// 4 (&a gives a pointer of type int (*)[4]). As long as it is of the pointer size, it is 4 bytes.
printf("%d\n",sizeof(&a[0]));// 4
printf("%d\n",sizeof(&a[0]+1));// 4
```

#### The second group

```c
char arr[] = {'a','b','c','d','e','f'};
printf("%d\n", sizeof(arr));
printf("%d\n", sizeof(arr+0));
printf("%d\n", sizeof(*arr));
printf("%d\n", sizeof(arr[1]));
printf("%d\n", sizeof(&arr));
printf("%d\n", sizeof(&arr+1));
printf("%d\n", sizeof(&arr[0]+1));

printf("%d\n", strlen(arr));
printf("%d\n", strlen(arr+0));
printf("%d\n", strlen(*arr));
printf("%d\n", strlen(arr[1]));
printf("%d\n", strlen(&arr));
printf("%d\n", strlen(&arr+1));
printf("%d\n", strlen(&arr[0]+1));
```

Answer:

```c
printf("%d\n", sizeof(arr));// 6
printf("%d\n", sizeof(arr+0));// 4
printf("%d\n", sizeof(*arr));// 1
printf("%d\n", sizeof(arr[1]));// 1
printf("%d\n", sizeof(&arr));// 4 (A pointer of type char[*][6]).
printf("%d\n", sizeof(&arr+1));// 4
printf("%d\n", sizeof(&arr[0]+1));//4

printf("%d\n", strlen(arr));// undefined (The character array arr does not contain a '\0'; it may contain a random value, and the program may also crash.)
printf("%d\n", strlen(arr+0));// undefined Behavior
printf("%d\n", strlen(*arr)); // Incorrect parameter type (strlen expects a char * type, but *arr is a char type. *arr represents the character 'a', which is 97. The compiler might interpret 97 as a hexadecimal address. Therefore, such code is definitely incorrect.)
printf("%d\n", strlen(arr[1]));//Same as above
printf("%d\n", strlen(&arr));// undefined Behavior
printf("%d\n", strlen(&arr+1)); // undefined Behavior
printf("%d\n", strlen(&arr[0]+1));// undefined Behavior
```

#### Third Group

```c
char arr[] = "abcdef";
printf("%d\n", sizeof(arr));
printf("%d\n", sizeof(arr+0));
printf("%d\n", sizeof(*arr));
printf("%d\n", sizeof(arr[1]));
printf("%d\n", sizeof(&arr));
printf("%d\n", sizeof(&arr+1));
printf("%d\n", sizeof(&arr[0]+1));

printf("%d\n", strlen(arr));
printf("%d\n", strlen(arr+0));
printf("%d\n", strlen(*arr));
printf("%d\n", strlen(arr[1]));
printf("%d\n", strlen(&arr));
printf("%d\n", strlen(&arr+1));
printf("%d\n", strlen(&arr[0]+1));
```

Answer:

```c
char arr[] = "abcdef";
printf("%d\n", sizeof(arr));//7
printf("%d\n", sizeof(arr+0));//7
printf("%d\n", sizeof(*arr));//1
printf("%d\n", sizeof(arr[1]));//1
printf("%d\n", sizeof(&arr));//4 (char (*)[7])
printf("%d\n", sizeof(&arr+1));//4 (char (*)[7])
printf("%d\n", sizeof(&arr[0]+1));//4 (char*)

printf("%d\n", strlen(arr));// 6
printf("%d\n", strlen(arr+0));// 6
printf("%d\n", strlen(*arr));// Incorrect parameter type
printf("%d\n", strlen(arr[1]));// Same as above
printf("%d\n", strlen(&arr));// The type of 6 (&arr) is char (*)[7], which is inconsistent with the type of char*. However, &arr and arr are the same, so it seems that the correct result can be obtained. However, this is an incorrect way of writing.
printf("%d\n", strlen(&arr+1)); // undefined behavior occurs when accessing the space after the entire array using (&arr + 1); this is an illegal memory access.
printf("%d\n", strlen(&arr[0]+1)); // 5 (&arr[0] -> char *, skip one array element)
```

#### The fourth group

```c
char *p = "abcdef";
printf("%d\n", sizeof(p));
printf("%d\n", sizeof(p+1));
printf("%d\n", sizeof(*p));
printf("%d\n", sizeof(p[0]));
printf("%d\n", sizeof(&p));
printf("%d\n", sizeof(&p+1));
printf("%d\n", sizeof(&p[0]+1));

printf("%d\n", strlen(p));
printf("%d\n", strlen(p+1));
printf("%d\n", strlen(*p));
printf("%d\n", strlen(p[0]));
printf("%d\n", strlen(&p));
printf("%d\n", strlen(&p+1));
printf("%d\n", strlen(&p[0]+1));
```

Answer:

```c
char *p = "abcdef";
printf("%d\n", sizeof(p));// 4
printf("%d\n", sizeof(p+1));// 4
printf("%d\n", sizeof(*p));// 1
printf("%d\n", sizeof(p[0]));// 1
printf("%d\n", sizeof(&p));// 4 (char**)
printf("%d\n", sizeof(&p+1));// 4 (char**)
printf("%d\n", sizeof(&p[0]+1));// 4

printf("%d\n", strlen(p));// 6
printf("%d\n", strlen(p+1));// 5
printf("%d\n", strlen(*p));// Incorrect parameter type
printf("%d\n", strlen(p[0]));// Incorrect parameter type
printf("%d\n", strlen(&p));// Similarly, the type of &p is char **, and the conversion of char ** to char * is not considered a string.
printf("%d\n", strlen(&p+1));// undefined Behavior
printf("%d\n", strlen(&p[0]+1));// 5. For &p[0], p is first combined with [].
```


> Why can pointers also use the `[]` operator?
>
> For a pointer, int * p = "abc";
>
> `p[1]` is equivalent to `*(p + 1)`
>
> This is because arrays can often be implicitly converted to pointers.


Important note: `printf("%d\n", strlen(&p));`

The type of `&p` is `char**`, but C language implicitly converts it to `char*`. However, strlen accesses the memory space at address p, which is actually undefined behavior.


#### The fifth group

```c
int a[3][4] = {0};
printf("%d\n",sizeof(a));
printf("%d\n",sizeof(a[0][0]));
printf("%d\n",sizeof(a[0]));
printf("%d\n",sizeof(a[0]+1));
printf("%d\n",sizeof(*(a[0]+1)));
printf("%d\n",sizeof(a+1));
printf("%d\n",sizeof(*(a+1)));
printf("%d\n",sizeof(&a[0]+1));
printf("%d\n",sizeof(*(&a[0]+1)));
printf("%d\n",sizeof(*a));
printf("%d\n",sizeof(a[3]));
```

Answer:

```c
int a[3][4] = {0};
//A two-dimensional array is essentially a one-dimensional array. Each element within it is another one-dimensional array.
//This example involves a one-dimensional array with a length of 3, and each element is another one-dimensional array with a length of 4. (Debugging can be used to test this in VS.)
printf("%d\n",sizeof(a));// 48
printf("%d\n",sizeof(a[0][0]));// 4
printf("%d\n",sizeof(a[0]));// 16 (The type of a[0] is int [4]).
printf("%d\n",sizeof(a[0]+1));// 4 (a[0]->int [4] is equivalent to a one-dimensional array. a[0] + 1 implicitly converts to a pointer to int *)
printf("%d\n",sizeof(*(a[0]+1)));// 4 (a[0] + 1 -> a[0][1])
printf("%d\n",sizeof(a+1));// 4
printf("%d\n",sizeof(*(a+1)));// 4
printf("%d\n",sizeof(&a[0]+1));// 4 (a[0] -> int [4], &a[0] -> int (*)[4], plus 1 is still a pointer to an array)
printf("%d\n",sizeof(*(&a[0]+1)));// 16 (int (*)[4] dereferencing becomes int[4])
printf("%d\n",sizeof(*a));// 16 (*a -> *(a + 0) -> a[0])
printf("%d\n",sizeof(a[3]));// 16
```

Key points to note:

`printf("%d\n",sizeof(a[0]+1))`

`printf("%d\n",sizeof(&a[0]+1))`

Comparison of the differences between a[0] and &a[0]:

```c
	int a[3][4] = {
		{1, 2, 3, 4},
		{5, 6, 7, 8},
		{5, 10, 11, 12},
	};

	printf("%d\n", *(a[0] + 1));// 2
	printf("%d\n", **(&a[0] + 1));//5
```


`printf("%d\n",sizeof(*(&a[0]+1)));`

Let's analyze it step by step.

`a[0] -> int[4] ; &a[0] -> int (\*)[4] ; &a[0] + 1 -> int (\*)[4] ; *(&a[0] + 1) -> int[4]`


`printf("%d\n",sizeof(a[3]))`

`sizeof` is an operator, not a function. It is replaced during precompilation. The condition for "array index out of bounds access" is that **memory and** access are out of bounds, which occurs during program execution. a[3] is of type int[4], so it results in 16. Even writing a[100] is allowed.

`printf("%d\n", 16)` is the statement executed during program execution.

#### Regarding const

```c
int num;
const int* p = &num;
int const* p = &num;// This way of writing is not scientific. int * should be considered as a single entity, although its meaning is the same as above.
int* const p = &num;
```

For the first method, *p cannot be changed; for the third method, the address p cannot be changed either.


### 7. Pointer programming questions

#### Ⅰ

```c
int main(void)
{
int a[5] = { 1, 2, 3, 4, 5 };
int *ptr = (int *)(&a + 1);
printf( "%d,%d", *(a + 1), *(ptr - 1));
return 0;
}
```


`a + 1`: An implicit conversion to a pointer is performed, which points to the address 4 bytes away. (The implicit conversion results in a int * type, which points to a int size of 4 bytes, hence a shift of 4 bytes.)

The type of `&a` is `int(*)[5]`, so after `&a + 1`, the length of int is shifted by 5.


So, the final output is: 2, 5

#### Ⅱ

```c
//Since I haven't learned about structures yet, I'll mention that a structure is 20 bytes in size.
struct Test
{
int Num;
char *pcName;
short sDate;
char cha[2];
short sBa[4];
}*p;
//Suppose the value of p is 0x100000. What are the values of the expressions in the following table?
int main(void)
{
	printf("%p\n", p + 0x1);
	printf("%p\n", (unsigned long)p + 0x1);
	printf("%p\n", (unsigned int*)p + 0x1);

    return 0;
}
```


`p + 0x1` represents the value of p plus the hexadecimal digit 1. The size of the structure pointed to by p is 20, so p will increase by 20. However, note that `%p` outputs the hexadecimal address, so the output is 0x100014.

`(unsigned long)p + 0x1` converts p to an integer. In the example shown, its value is 0x100001.

`(unsigned int*)p + 0x1` p is strongly converted to a int * type pointer, so the output is 0x100004.

#### Ⅲ

```c
int main(void)
{
	int a[4] = { 1, 2, 3, 4 };
	int *ptr1 = (int *)(&a + 1);
	int *ptr2 = (int *)((int)a + 1);
	printf( "%x,%x", ptr1[-1], *ptr2);

    return 0;
}
```


`ptr1[-1]`: As we mentioned before, this operation is equivalent to `*(ptr1 - 1)`.

`(int)a + 1` converts a to int first, and then increments by 1. Therefore, a only increases by 1 byte.

![Insert picture description here](https://img-blog.csdnimg.cn/20200306012537936.png?x-oss-process=image/watermark,type_ZmFuZ3poZW5naGVpdGk,shadow_10,text_aHR0cHM6Ly9ibG9nLmNzZG4ubmV0L3FxXzQ0OTU0MDEw,size_16,color_FFFFFF,t_70)

#### Ⅳ

```c
#include <stdio.h>
int main(void)
{
	int a[3][2] = { (0, 1), (2, 3), (4, 5) };
	int *p;
	p = a[0];
	printf( "%d", p[0]);

    return 0;
}
```


p[0] -> a[0] [0], so the output is 0, right?

It's not the case. Pay attention to the content inside the curly braces [2] in a[3], where parentheses are used instead of braces. This is a **comma expression**.

Therefore, a[0] [0] == 1


#### Ⅴ

```c
int main(void){
	int a[5][5];
	int(*p)[4];
	p = a;
	printf( "%p,%d\n", &p[4][2] - &a[4][2], &p[4][2] - &a[4][2]);

    return 0;
}
```


Subtracting two pointers into the same array, or one past its end, yields the **difference between their element indices**.

`&p[4][2]` -> The 19th element in the array (4 * 4 + 3)

`&a[4][2]` -> the 23rd element in the array (4 * 5 + 3).


Answer: WFFFFFC, -4


#### Ⅵ

```c
int main(void)
{
	int aa[2][5] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };
	int *ptr1 = (int *)(&aa + 1);
	int *ptr2 = (int *)(*(aa + 1));
	printf( "%d,%d", *(ptr1 - 1), *(ptr2 - 1));

	return 0;
}

```

The type of `&aa` is `int(*)[2][5]`, so `&aa + 1` points to the memory after the entire array. Therefore, the value of `*(ptr1 - 1)` is 10.

`aa` + 1 implicitly converts aa to `int(*)[5]`. Therefore, `aa + 1` points to the address where element 6 is located. Thus, the value of `*(ptr2 - 1)` is 5.


#### Ⅶ

```c
#include <stdio.h>
int main(void)
{
	char *a[] = {"work","at","alibaba"};
	char**pa = a;
	pa++;
	printf("%s\n", *pa);

    return 0;
}
```
![Insert picture description here](https://img-blog.csdnimg.cn/20200306012601867.png?x-oss-process=image/watermark,type_ZmFuZ3poZW5naGVpdGk,shadow_10,text_aHR0cHM6Ly9ibG9nLmNzZG4ubmV0L3FxXzQ0OTU0MDEw,size_16,color_FFFFFF,t_70)


#### Ⅷ

```c
int main(void)
{
	char *c[] = {"ENTER","NEW","POINT","FIRST"};
	char** cp[] = {c+3,c+2,c+1,c};
	char***cpp = cp;
	printf("%s\n", **++cpp);// ++cpp will change the value of cpp
	printf("%s\n", *--*++cpp+3);//
	printf("%s\n", *cpp[-2]+3);//-2 does not change cpp
	printf("%s\n", cpp[-1][-1]+1);

    return 0;
}
```


| Expression | Pointer or string used | Output |
| --- | --- | --- |
| `**++cpp` | `cpp = cp + 1` | `POINT` |
| `*--*++cpp + 3` | `cpp = cp + 2`, `cp[2] = c` | `ER` |
| `*cpp[-2] + 3` | `*cp[0] = c[3]` | `ST` |
| `cpp[-1][-1] + 1` | `cp[1][-1] = c[1]` | `EW` |


The unary operator operates from right to left in sequence.

```c
char* p = "ENTER";
printf("%s", p + 3);// Outputting ER, p + 3 increases by 3 bytes, because the type pointed to by p is char, which is 1 byte in size.
```
