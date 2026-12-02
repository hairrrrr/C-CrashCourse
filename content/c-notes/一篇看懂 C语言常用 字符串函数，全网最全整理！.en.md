# Common C string functions

[简体中文](./%E4%B8%80%E7%AF%87%E7%9C%8B%E6%87%82%20C%E8%AF%AD%E8%A8%80%E5%B8%B8%E7%94%A8%20%E5%AD%97%E7%AC%A6%E4%B8%B2%E5%87%BD%E6%95%B0%EF%BC%8C%E5%85%A8%E7%BD%91%E6%9C%80%E5%85%A8%E6%95%B4%E7%90%86%EF%BC%81.md)

String functions refer to the input/output functions in the ` stdio.h ` header and the functions defined in the `string.h` header that we commonly use.
The following are 10 functions that will be explained in detail in this section. Functions related to rare strings will be discussed later.

- putchar & getchar
- strlen & strnlen_s
- strcmp & strncmp
- strcpy & strncpy
- strcat & strncat

We use these functions everywhere, but have you ever thought about how these functions are declared and defined? They're not as simple as you might think.

If you understand the part that is crossed out below **, that's great. If you don't understand, don't worry about it. Take your time to understand.**
![](https://img-blog.csdnimg.cn/20200206205235611.jpg)
### (1) putchar & getchar
#### putchar
>`int putchar( int ch )`
>**Header.** stdio.h
>**Definition.** The character ch is written to stdout. Internally, the character is converted to unsigned or char before being written.
>*stdout*: Standard output. We will discuss this in detail later.
>This means: writing a character to the standard output.
>~~ is equivalent to putc(ch, stdout).~~
>**Parameters.** `ch` The string to be written
>**Return value.**
>Return the written character when successful.
>If it fails, return EOF and set the error indicator on stdout.
>*EOF (end of file) is a macro, with a value of -1.*

The first time I saw the return type and parameter type of this function, I was really confused:
Hmm?
Didn't I enter a value of type char? Why is the parameter type int?
Isn't `A` of the char type? Why is the return type int?

![](https://img-blog.csdnimg.cn/20200206220023221.jpg)
In fact, what is output does not represent what is returned. scanf can still return integers, and it can still output Chinese characters.

The following program helps us understand:
```c
int main(void) {

	char ch = 'A';

	int a = 0;

	a = putchar(ch);

	printf("\n%d", a);

	return 0;

}
```
Output:
```c
A
65
```

When I said to take it slow, some students might think, "Why take it slow? There's already an explanation!"
Well then, the definition above for `putchar` states that it is equivalent to `putc`.
Let's take a look at how putc is defined. There's also a similar function called `fputc`.
To truly understand them, we need to look at `ferror` first. Let's start with the basics.
![](https://img-blog.csdnimg.cn/202002062210064.jpg)
A watched pot never boils —— Haste makes waste.
#### getchar
>`int getchar(void)`
>**Header.** stdio.h
>**Definition.**
>Read the next character from stdin.
>~~ is equivalent to getc(stdin).~~
>That is, reading a character from standard input.
>**Parameters.** None
>**Return value.**
>The characters obtained when successful.
>When it fails, it returns EOF.

#### What is the use of the return value of getchar?
How to exit the while loop in the following program?
You can type it out to test it first.
```c
int main(void) {

	int ch;

	while ((ch = getchar()) != EOF) {
		putchar(ch);
	}

	printf("EOF\n");
	//There are two ways to exit a loop:
	//1. The program is closed. EOF will not output anything.
	//2. After exiting the loop, the program continues to run. EOF will be output.

	return 0;
}
```
This part of the knowledge will be explained in more detail later. You can think about it yourself or look up some materials for more information.
I have created a diagram that is easy to understand. If you want to see it now, reply [0206] in the official account.

To reduce redundancy, I only write the function part of main in the following program.
But when you write the program, remember to reference the header file, string.h *

### (II) strlen & strnlen_s
To help you understand:
strlen: string lenth
#### strlen
>`size_t strlen( const char *str )`
>**Header.** `string.h`
>**Parameters.** str - pointer to an empty terminated string to be checked
>**Return value.** Length of the empty termination byte string str.
>***
>**Definition.** It returns the length of a character array that is a null-terminated string, where the first element refers to str, and the array does not contain any null characters.
> If str is not a pointer to an empty terminated string, the behavior is undefined.

*What is an empty termination byte string?*
A null-terminated byte string (NTBS) is a sequence of non-zero bytes that ends with a zero value byte (null-terminator character). Each byte in the byte string represents an encoding of some character set. For example, the character array {'\x63','\x61','\x74','\0'} is an NTBS that represents the string "cat" encoded in ASCII. *

#### strnlen_s
>`size_t strnlen_s( const char *str, size_t strsz )`
>**Header.** `string.h`
>**Parameters.**
>str - pointer to an empty terminated string to be checked
>strsz	-	The maximum number of characters to be detected.
>**Return value.**
>When successful, it is the length of the empty-terminated string str. If str is a null pointer, it is zero; if no empty character is found, it is strsz.
>***
>**Definition.**
>Except when str is a null pointer, which results in returning zero, if the first srst bytes of str do not contain a null character, then srst is returned.
>If str points to a character array that lacks null characters, and the size of this character array is less than strsz, then the behavior is undefined. In other words, an error value of strsz will not expose a buffer overflow that may occur in the future.

#### The difference and usage between strlen and strnlen_s.
**1. Null pointer**
```c
int main() {

	char* str = NULL;

	//str is a null pointer, undefined behavior. The program will crash
	printf("%d\n", strlen(str));

	//str is a null pointer, returns 0
	printf("%d\n", strnlen_s(str, 1));

	return 0;
}
```
**2. A string array without a terminator is treated as a function parameter**
```c
int main() {

	char str[] = { 'H', 'E', 'L', 'L', 'O', };

	printf("%d\n", strlen(str));

	printf("%d\n", strnlen_s(str, (size_t)sizeof(str)));

	return 0;
}
```
Guess what will be output?
```c
19
5
```
**When we are not sure whether there is a '\0' in the string, we need to use strlen with caution.**
The strlen function stops only when it encounters '\0'; this may lead to potential array out-of-bounds errors.

**3. When strsz > str,**
1) If str has a terminator
```c
int main() {

	char str[] = { 'H', 'I', '!', 0 };

	printf("%d\n", strnlen_s(str, 5));

	return 0;
}
```
```c
3
```
2) If str has no terminator, the behavior is undefined
```c
int main() {

	char str[] = { 'H', 'I', '!'};

	printf("%d\n", strnlen_s(str, 5));

	return 0;
}
```
```c
5
```
Finally, for `strnlen_s `, if strsz < strarray_size **,** directly returns strsz.

#### Detailed explanation of strlen
###### The function of const
`size_t strlen( const char *str )`

What is the purpose of const?
Simply put, if you don't want this function to modify the array you pass, the const type provides a safeguard, preventing the strlen function from changing the values of each element in the str array.

For details of const, please refer to this article:
[Click to view](https://mp.weixin.qq.com/s/Fc-sAgpXmJ1eVKufZCvN8A)

#### mystrlen
There are many ways to write mystrlen. If you are using VS, you can even directly see how the compiler writes it.
Here is a relatively concise way of writing for your reference:

Not difficult (think carefully)

```c
int mystrlen(const char* str) {

	char* end = str;

	while ( *end++ );

	//When exiting the while loop, an extra 1 is added.
	return (end - start - 1);

}

int main() {

	char* str = "Hello World!";

	printf("%d\n", mystrlen(str));

	return 0;
}
```
![](https://img-blog.csdnimg.cn/2020020814321837.jpg)
### (3) strcmp & strncmp
How to remember?
strcmp:string compare
lhs:left-hand side
rhs:right-hand side
#### strcmp
>`int strcmp( const char *lhs, const char *rhs )`
>**Header.** `string.h`
>**Parameters.**
>lhs, rhs - Pointers pointing to empty-terminated byte strings to be compared
>**Return value.**
>If lhs appears before rhs in dictionary order, it is a negative value.
>If lhs is equal to rhs, then the result is zero.
>If lhs appears after rhs in dictionary order, it is a positive value.
>***
>*What is lexicographical order?*
>*Simply put, it's the order in which characters appear in the alphabet.*
>Tips for notation *
>*If the ASCII value of lhs is greater than 0, it is positive; otherwise, it is negative.*
>*Explanation: ASCII values that are larger are definitely located later in the dictionary order, meaning they appear later.*
>***
>**Definition.**
>Compare two null-terminated byte strings lexicographically.
>The sign of the result is the sign of the difference between the values of the first different characters in the compared string (both converted to unsigned and char).
>If lhs or rhs is not a pointer to an empty terminated string, the behavior is undefined.

### strncmp
>`int strncmp( const char *lhs, const char *rhs, size_t count )`
>**Header.** `string.h`
>**Parameters.**
>lhs, rhs - Pointers pointing to arrays that may be empty to be compared
>count	-	maximum number of characters to be compared
>**Return value.**
>If lhs appears before rhs in dictionary order, it is a negative value.
>If lhs is equal to rhs, or if count is zero, then it is zero.
>If lhs appears after rhs in dictionary order, it is a positive value.
>***
>**Definition.**
>Compare up to count characters of two arrays that may or may not end with empty characters. The comparison is done in lexicographical order. Characters following empty characters are not considered.
>The result is the sign of the difference between the values of the first pair of characters in the arrays being compared (both converted to unsigned and char).
>If an access that exceeds the end of lhs or rhs occurs, the behavior is undefined. If lhs or rhs is a null pointer, the behavior is undefined.
#### strcmp and strncmp for comparison
**1. Either lhs or rhs is a non-empty terminated character string**
```c
int main() {

	char str2[3] = { 'J', 'I', 'M' };
	//The character after 'M' is unpredictable. However, it is definitely greater than 0, so the output is either 0 or 1.
	//You can try changing str1 to an array form of str2. See if the result will be -1.
	char str1[3] = "JIM";

	printf("%d\n", strcmp(str1, str2));


	return 0;
}
```
**2. The role of count**
```c
int main() {

	char* str1 = "Helloa";
	char* str2 = "HelloA";

	printf("%d\n", strcmp(str1, str2));
	//Output 1, str1 > str2

	printf("%d\n", strncmp(str1, str2, 5));
	//Output 0, str1 = str2
	return 0;
}
```
**3. "Hello" and "Hello " - What's the difference?**
The string "Hello" is shorter than the string "Hello ". (Detected using the strcmp function.)
Because the last character comparison is between '\0' and ' '.
The ASCII code value of '\0' is 0, and the ASCII code value of ' ' is 32.
As shown in the figure:
![](https://img-blog.csdnimg.cn/20200208155506396.png?x-oss-process=image/watermark,type_ZmFuZ3poZW5naGVpdGk,shadow_10,text_aHR0cHM6Ly9ibG9nLmNzZG4ubmV0L3FxXzQ0OTU0MDEw,size_16,color_FFFFFF,t_70)
```c
int main() {

	char* str1 = "Hello";
	char* str2 = "Hello ";

	printf("%d\n", strcmp(str1, str2));
	printf("%d\n", strncmp(str1, str2, 10));

	return 0;
}
```
Output:
```c
-1
-1
```

#### mystrcmp
Think First, Act Second, Achieve Twice the Result:
1. If the characters are equal, return 0
    If the values are not equal, return the difference between *lhs and *rhs.
2. *lhs or *rhs encounters '\0' and exits the loop, returning the difference.

```c
int mystrcmp(char* str1, char* str2) {

	while (1) {
		if (*str1 != *str2)
			break;
		else if (*str1 == 0)
			break;
		else
			++str1, ++str2;
	}

	return (*str1 - *str2);
}

int main() {

	char* str1 = "Hello";
	char* str2 = "Hello";

	printf("%d\n", mystrcmp(str1, str2));

	return 0;
}
```
The above mystrcmp seems quite rudimentary, and of course, it can be improved.
Think about it yourself.
The answer is placed on my GitHub. [Click to view](https://github.com/hairrrrr/C-CrashCourse/tree/master/C%20Crash%20Course/13%20String/Prelesson/code/mystrcmp)
It's helpful to you. Please give me a little star so that I can check it next time.
If you have a better solution, feel free to submit a pull request!

![Victory is in sight!](https://img-blog.csdnimg.cn/20200208174239803.jpg)
### (4) strcpy & strncpy
To help understand:
strcpy:string copy
dest:destination
src:source
#### strcpy
>`char *strcpy( char *dest, const char *src )`
>**Header.** `string.h`
>**Parameters.**
>dest	- Pointer pointing to the character array where data will be written.
>src	-	Pointer to the empty terminated byte string that needs to be copied
>**Return value.**
>Return a copy of dest
>***
>**Definition.**
>Copy the empty terminated string pointed to by src, including the empty terminator, to the character array pointed to by dest.
> If the length of the dest array is insufficient, the behavior is undefined.
> If the string covers the space, the behavior is undefined.
> If dest is not a pointer to a character array or src is not a pointer to an empty-terminated string, the behavior is undefined.

#### strncpy
>`char *strncpy( char *dest, const char *src, size_t count )`
>**Header.** `string.h`
>**Parameters.**
>dest - Pointer to the character array where the data will be copied
>src	- Pointer pointing to the character array from which data is to be copied.
>count	-	maximum number of characters to be copied
>**Return value.**
>Return a copy of dest
>
>***
>**Definition.**
>Copy at most `count` characters from the character array pointed to by `src` to the character array pointed to by `dest` (including the empty terminator character, but not any characters that follow an empty character).
>**If the count is reached before completely copying the entire src array, the resulting character array is not terminated by a null character.**
> If the copy from src does not reach count after copying the empty terminator character, then additional empty characters are written to dest until a total of count characters are written.
> If the character array is overlapping,
> If dest or src is not a pointer to a character array (including when dest or src is a null pointer),
> If the size of the array pointed to by dest is less than count,
> Or if the size of the array pointed to by src is less than count, and it does not contain any empty characters,
> Then the behavior is undefined.

#### undefined behavior of strcpy and strncpy
In **, 1. dest and src must not be empty terminated byte strings, and they must point to a string of type**.
**2. dest and src overlap with**.
Since C99, the prototype of the strcpy function has changed to this:
`char *strcpy( char *restrict dest, const char *restrict src )`
`restrict` indicates that the two strings are not overlapping.
Overlapping does not mean repeating the same thing. We won't delve into this topic for now.

**3. The length of dest is less than that of src**
```c
int main() {

	char* str1 = "Hello";
	char* str2 = "Hello World";

	strcpy(str1, str2);
	strncpy(str1, str2, 12);

	puts(str1);

	return 0;
}
```
This way of writing can be compiled, but you should be aware that it actually goes beyond the bounds of what is allowed.

If a string is defined using an array, the compiler will report an error.
It can be seen that in this case, the compiler is more sensitive to arrays, and the way arrays are written is also safer.
```c
int main() {

	char str1[] = "hello";
	char str2[] = "hello world";

	//Both functions will report errors.
	strcpy(str1, str2);
	//strncpy(str1, str2, 12);

	puts(str1);

	return 0;
}
```
**4. strncpy: The size of the dest is smaller than the count**
This point is also illustrated by the value 3.
For strcpy, the size of dest cannot be smaller than src.
strncpy only requires that the size of dest is greater than or equal to count.

**5. The size of src is less than count, and src does not contain any empty characters,**.
```c
int main() {

	char str1[] = "Hello World";
	char str2[] = { 'H', 'e', 'l','l', 'o' };

	strncpy(str1, str2, 10);

	puts(str1);

	return 0;
}
```
Output:
```c
Hello, hot and spicy
```
In fact, this is not difficult to understand. strncpy needs a '\0' to determine whether the src has been written completely.
If there is a '\0' at the end of src, and the count has not yet been filled, then...
The function will write '\0' into dest until the count is filled.
But if src does not contain '\0', the function does not know that src has ended and continues to write the subsequent content. The consequences are unpredictable.

#### mystrcpy
```c
#include<assert.h>

char* mystrcpy(char* str1, char* str2) {

	assert(str1 != NULL && str2 != NULL);
	assert(strlen(str1) >= strlen(str2));

	//The core code starts here. If you don't understand anything, you can join the QQ group to ask me questions (join the group on my official account and follow the messages I send).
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
```
### (5) strcat & strncat
To help you understand:
strcat: String concatenation

#### strcat
>`char *strcat( char *dest, const char *src )`
>**Header.** `string.h`
>**Parameters.**
>dest	-	Points to the empty termination byte string to which the data will be appended.
>src - pointer to the empty terminated string that serves as the source for the copy.
>**Return value.**
>Return a copy of dest
>***
>**Definition.**
>The copy of the empty-terminated string pointed to by src is appended to the end of the empty-terminated string pointed to by dest. The character src[0] replaces the empty terminator at the end of dest. The resulting byte string is empty-terminated.
> If the target array is not large enough to accommodate the contents of src and dest, as well as the empty terminator, then the behavior is undefined.
> If the strings overlap, the behavior is undefined.
> If dest or src is not a pointer to an empty terminated string, the behavior is undefined.

#### strncat
>`char *strncat( char *dest, const char *src, size_t count )`
>**Header.** `string.h`
>**Parameters.**
>dest	-	Points to the empty termination byte string to which the data will be appended.
>src - pointer to the character array that serves as the source for copying
>count	-	maximum number of characters to be copied
>**return value**:
>Return a copy of dest
>***
>**Definition.**
>The characters from the character array pointed to by src, up to count characters, are appended to the end of the empty-terminating byte string pointed to by dest. If an empty character is found, the process stops. The character src[0] is used to replace the empty-terminating character at the end of dest. The process always appends the terminating empty character at the end (hence, the maximum number of bytes that can be written by the function is count+1).
> If the target array does not have enough space to store the first count characters of dest and src, including the termination null character, the behavior is undefined.
> If the source object overlaps with the target object, the behavior is undefined.
> If dest is not a pointer to an empty terminated string, or src is not a pointer to an array of characters, then the behavior is undefined.
>

#### Explanation of the usage of strcat and strncat
**1. strcat:dest >= dest + src + '\0'**
```c
int main() {

	char str1[11] = "Hello";
	char* str2 = " World";

	//11 can accommodate "Hello World", but due to the lack of a '\0' position, the program crashes.
	strcat(str1, str2);
	puts(str1);

	return 0;
}
```
**2. strcpy: Either dest or src is not a null-terminated byte string.**
```c
int main() {

	char str1[11] = "Hello";
	char str2[3] = {'J', 'I', 'M'};//Program crash

	strcat(str1, str2);
	puts(str1);

	return 0;
}
```
**3. strncpy: Is the dest a null-terminated string?**
```c
int main() {

	char str1[11] = {'H', 'I'};
	char str2[3] = { 'J', 'I', 'M' };

	strncat(str1, str2, 3);
	puts(str1);

	return 0;
}
```
Correctly outputed:
```c
HIJIM
```
It can be seen that strncpy has some optimization capabilities; even if the dest does not contain any empty characters, it can still correctly find the correct suffix position.
Even if src doesn't contain any null characters, you can still add a null character after the new dest.


#### mystrcat
```c
char* mystrcat(char* str1, char* str2) {
	//Please consider this step carefully.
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
```

***

### Written at the End
![](https://img-blog.csdnimg.cn/20200208222045318.jpg?x-oss-process=image/watermark,type_ZmFuZ3poZW5naGVpdGk,shadow_10,text_aHR0cHM6Ly9ibG9nLmNzZG4ubmV0L3FxXzQ0OTU0MDEw,size_16,color_FFFFFF,t_70)
After talking for so long, what we really want to do is to go through the common string functions.
There must be some points you've overlooked. I hope you won't overlook any details in **. Think more about**, **,**, and **—write more code in**.
Important things are said three times.
And lastly, don't mind the trouble.
After all, it might only take 10 minutes to finish reading, while I spent several hours writing it.

Actually, this is just a basic concept at the beginner level. To truly learn it, you need to put it into practice.
We'll summarize the specific usage later.

***
More exciting content about **:**

[Introduction to Pointers](https://mp.weixin.qq.com/s/0DD10hQQ4411ycbKSpghTw)
[Prime number judgment method you don't know](https://mp.weixin.qq.com/s/T-ovU-PIunKFrgH1ZVLOLw)


Reference material: cppreference.com
