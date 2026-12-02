# File input and output in C

[简体中文](./C%E8%AF%AD%E8%A8%80%20%E6%96%87%E4%BB%B6%20%E7%9C%8B%E8%BF%99%E4%B8%80%E7%AF%87%E5%B0%B1%E5%A4%9F%E4%BA%86.md)

**If you want better formatting, you can read the original text**
[Click to see the original text.](https://mp.weixin.qq.com/s/H1Yp5miEf8NP4HdP8OECqg)

![Mind map of this section](https://img-blog.csdnimg.cn/20200212165510350.jpg?x-oss-process=image/watermark,type_ZmFuZ3poZW5naGVpdGk,shadow_10,text_aHR0cHM6Ly9ibG9nLmNzZG4ubmV0L3FxXzQ0OTU0MDEw,size_16,color_FFFFFF,t_70)
### Files
#### Formatted input/output
> `printf`
> % [flag] [width] [.prec] [hlL] type
> `scanf`
> % [flag]  type

##### printf
###### The **flag attribute is usually used in conjunction with the width attribute.**
| Flag | Meaning         |
| ---- | ------------ |
| -    | Left alignment       |
| +    | Use + for positive numbers   |
| 0    | Fill with 0 at the beginning |

Example 1
```c
int main(void) {

	printf("%9d\n", 123);
	printf("%-9d\n", 123);
	return 0;
}
```
```
      123
123
```
Example 2
```c
int main(void) {

	printf("%+9d\n", 123);
	printf("%-9d\n", -123);
	return 0;
}
```
```
     +123
-123
```
**`+`  Can print symbols for positive numbers, and the symbols for negative numbers are automatically printed out by**.

Example 3
```c
int main(void) {

	printf("%+09d\n", 123);
	printf("%-09d\n", -123);
	return 0;
}
```
```
+00000123
-123
```
Some compilers do not allow syntax like `- 0`, because `-` already indicates left alignment, and `0` becomes meaningless.

###### width.prec
| width.prec      | Meaning                               |
| --------------- | ---------------------------------- |
| number. number | How many digits are output in total? How many digits after the decimal point?  |
| `*.*`           | The next parameter is the number of characters or the number of digits after the decimal point. |

Example 1
```c
int main(void) {

	printf("%9.2f\n", 12.3);
	printf("%8.4f\n", -12.3);
	return 0;
}
```
```
    12.30
-12.3000
```
Example 2: Merging things together
```c
int main(void) {

	printf("%+09.2f\n", 12.3);
	printf("%-8.3f\n", -12.3);
	return 0;
}
```
```
+00012.30
-12.300
```
**decimal point `.`, also placeholder numbers**

Example 3:
```c
int main(void) {

	int len = 5;
	int dec = 2;
	printf("%*.*f\n",5, 2, 12.3);
	printf("%*.*f\n",len, dec, 12.3);
	return 0;
}
```
```
12.30
12.30
```
**provides us with a way to control the format using parameters. We can use variables to change the output format.**

###### hlL Formatting
| Modifier type | Meaning        |
| -------- | ----------- |
| hh       | Single byte    |
| h        | short       |
| l        | long        |
| ll       | long long   |
| L        | long double |
```c
int main(void) {

	printf("%hhd\n", (char)12345);//Output as 1 byte (minimum output as char).
	printf("%hd\n", 12345);//Output as short
	return 0;
}
```
The hexadecimal equivalent of 12345 is: 3039
The decimal equivalent of 39 is 57
```
57
12345
```
##### Formatting
| type | Representation           | type | Representation            |
| ---- | -------------- | ---- | --------------- |
| i&d  | int            | g    | float           |
| u    | unsigned int   | G    | float           |
| o    | Octal         | a&A  | Hexadecimal floating point    |
| x    | Hexadecimal       | c    | char            |
| X    | Capitalized hexadecimal numbers | s    | Strings          |
| f&F  | float          | p    | Pointers            |
| e&E  | Exponent           | n    | Number of elements to read/write |

##### scanf  :% [flag] type
**flag attribute**
| flag | Meaning         |
| ---- | ------------ |
| *    | Skip         |
| Numbers | Maximum number of characters   |
| hh   | char         |
| h    | short        |
| l    | long,double |
| ll   | long long    |
| L    | long double  |

Example:
```c
int main() {

	int num;
	scanf("%*d %d", &num);
	printf("%d\n", num);

	return 0;
}
```
The program output is as follows:
Input: 123 456
```c
456
```

**type attribute**
| type    | Used for                          |
| ------- | ----------------------------- |
| d       | int                           |
| i       | Integers (in decimal, octal, or hexadecimal format). |
| u       | unsigned int                  |
| o       | Octal                        |
| x       | Hexadecimal                      |
| a,e,f,g | float                         |
| c       | char                          |
| s       | Strings                        |
| [...]   | Allowed characters                    |
| p       | Pointers                          |

#### The return values of printf and scanf
>`scanf` : Number of items read in
>`printf`: number of characters output

What's the use?
**, in a strictly required program, it is necessary to determine the return values of each call to scanf or printf, in order to understand whether there are any issues with the running program.**

For example:
```c
int main(void) {

	int num = 0;
	int return_scanf = 0;
	int return_printf = 0;

	return_scanf = scanf("%d", &num);
	return_printf = printf("%d\n", num);

	printf("%d:%d\n", return_scanf, return_printf);
	return 0;
}
```
```c
//Input
1234
//Output
1234
1:5  //The Enter key should be considered
```
### File input/output
**< and > are used to redirect**
- `< ` Redirection Input
- `>` Redirection Output

Let's take the Linux operating system as an example.


<div align = "center" font style = "font-size:100px" >
<img src ="https://img-blog.csdnimg.cn/20200211220335414.png?x-oss-process=image/watermark,type_ZmFuZ3poZW5naGVpdGk,shadow_10,text_aHR0cHM6Ly9ibG9nLmNzZG4ubmV0L3FxXzQ0OTU0MDEw,size_16,color_FFFFFF,t_70" width = "600" height = "250"  ></img>
<p > 1. Write a C file and complete the compilation. </p>
</div>

<div align = "center" font style = "font-size:100px" >
<img src ="https://img-blog.csdnimg.cn/20200211220423492.png" width = "600" height = "200"  ></img>
<p > 2. This is the standard input/output </p>
</div>

<div align = "center" font style = "font-size:100px" >
<img src ="https://img-blog.csdnimg.cn/20200211222935631.png?x-oss-process=image/watermark,type_ZmFuZ3poZW5naGVpdGk,shadow_10,text_aHR0cHM6Ly9ibG9nLmNzZG4ubmV0L3FxXzQ0OTU0MDEw,size_16,color_FFFFFF,t_70" width = "600" height = "200"  ></img>
<p > 3. Let's create a file called read.out and write the number 1234 into it, using </p>.
</div>

<div align = "center" font style = "font-size:100px" >
<img src ="https://img-blog.csdnimg.cn/20200211223231641.png?x-oss-process=image/watermark,type_ZmFuZ3poZW5naGVpdGk,shadow_10,text_aHR0cHM6Ly9ibG9nLmNzZG4ubmV0L3FxXzQ0OTU0MDEw,size_16,color_FFFFFF,t_70" width = "600" height = "200"  ></img>
<p > 4. Using read.out as input, write the program's output to write.out. </p>
</div>

###### Open the file using the program
#### fopen
>`FILE *fopen( const char *filename, const char *mode )`;(Before C99)
>`FILE *fopen( const char *restrict filename, const char *restrict mode )`;(Starting from C99)
>**Header.** stdio.h
>**Parameters.**
>filename - The file name associated with the file system
>mode	- An empty-terminated string that determines the access mode.
>**Return value.**
>If successful, it returns a pointer to the new file stream. The stream is fully buffered, unless filename refers to an interactive device. In case of an error, it returns a null pointer.

![](https://img-blog.csdnimg.cn/20200212155233249.png?x-oss-process=image/watermark,type_ZmFuZ3poZW5naGVpdGk,shadow_10,text_aHR0cHM6Ly9ibG9nLmNzZG4ubmV0L3FxXzQ0OTU0MDEw,size_16,color_FFFFFF,t_70)
**Simple Explanation**

| r    | Open for Read-Only                                               |
| ---- | ------------------------------------------------------ |
| r+   | Open for reading and writing, starting from the file header.                                 |
| w    | Turn it into read-write mode. If it doesn't exist, create a new one; if it already exists, clear it.             |
| w+   | Open for reading/writing. If it doesn't exist, create it; if it already exists, clear it.               |
| a    | Open and append. If it doesn't exist, create a new one; if it already exists, append from the end of the file. |
| x    | Attached below. Indicates that if the file already exists, it cannot be opened               |

#### fclose
>`int fclose( FILE *stream )`
>**Header.** stdio.h
>**Parameters.**
>stream	- The file stream that needs to be closed.
>**Return value.**
>It returns 0 on success, otherwise it returns EOF.
>***
>**Definition.**
>Close the given file stream. Flush any unwritten buffer data to the OS. Discard any unread buffer data.
>
>Regardless of whether the operation is successful or not, the stream is no longer associated with the file. If the buffer allocated by setbuf or setvbuf exists, it is also disassociated. If automatic allocation was used, it is also deallocated.
>
>The behavior is undefined if the value of the pointer stream is used after fclose returns.

#### scanf Series
>· `int scanf( const char          *format,... )`;(Before C99)
>
>`int scanf( const char *restrict format,... )`;(Starting from C99)
>(2)
>`int fscanf( FILE          *stream, const char          *format,... )`;(Before C99)
>
>`int fscanf( FILE *restrict stream, const char *restrict format,... )`;(Starting from C99)
>(3)
>`int sscanf( const char          *buffer, const char          *format,... )`;(Before C99)
>
>`int sscanf( const char *restrict buffer, const char *restrict format,... )`;(Starting from C99)
>**defines**
>Reading data from various resources, translating it according to the format, and storing the results in the specified location.
>
>1) Read data from stdin
>
>2) Read data from the file stream.
>
>3) Read data from an empty-terminated string buffer. Reaching the end of the string is equivalent to the file-end condition of fscanf.
>
>**Parameters.**
>stream	-	The input stream to be read.
>
>buffer - Pointer to the empty terminated string to be read
>
>format	-	Points to a null-terminated string that specifies the input reading method.
>
>**Return value.**
>The number of parameters that have been successfully assigned values (which can be zero) is determined before the first parameter assignment is attempted. If the attempt fails before the first assignment, the value is set to EOF.

#### printf Series
>**Header.** stdio.h
>(1)
>`int printf( const char *format,... )` (Before C99)
>
>`int printf( const char *restrict format,... )`;(Starting from C99)
>
>(2)
>
>`int fprintf( FILE *stream, const char *format,... )`;(Before C99)
>
>`int fprintf( FILE *restrict stream, const char *restrict format,... );` (Starting from C99)
>
>(3)
>
>`int sprintf( char *buffer, const char *format,... )`;(Before C99)
>
>`int sprintf( char *restrict buffer, const char *restrict format,... )`;(Starting from C99)
>
>(4)
>
>`int snprintf( char *restrict buffer, int bufsz,  const char *restrict format,... )`;(Starting from C99)
>
>**Definition.**
>Load data from a given location, convert it into a string equivalent, and write the result to various pools.
>
>1) Write the result to stdout.
>
>2) Write the results to the file stream.
>
>3) Write the results to the string buffer.
>
>4) Write the result to the string buffer. Up to buf_size - 1 characters can be written. The resulting string will be terminated by a null character, unless buf_size is zero. If buf_size is zero, no content will be written, and the buffer can be a null pointer. However, the return value (the number of characters written, excluding the null terminator) will still be calculated and returned.
>
>**Parameters.**
>stream	-	The output stream to be written.
>
>buffer - Pointer to the string to be written
>
>bufsz	-	Can store up to bufsz - 1 characters, plus a null terminator
>
>format	-	A pointer to an empty terminated multibyte string that specifies the data translation method.
>
>**Return value.**
>The number of characters transmitted to the output stream, or a negative value if there is an output error or encoding error (for string and character conversion specifiers).
>
>3) The number of characters written to the buffer (excluding the empty termination character), or a negative value if an output error or encoding error occurs (for string and character conversion specifiers).
>
>4) If bufsz is ignored, then the number of characters that should be written to buffer (excluding the empty terminator character) is considered. If there is an output error or encoding error (for string and character conversion specifiers), then the value will be negative.

Standard code:
```c
FILE* fp = fopen("file", "r");

if (fp) {
	fscanf(fp, ...);
	fclose(fp);
}
else {
	...
}
```
Example:
![Write a C program](https://img-blog.csdnimg.cn/20200211232202971.png?x-oss-process=image/watermark,type_ZmFuZ3poZW5naGVpdGk,shadow_10,text_aHR0cHM6Ly9ibG9nLmNzZG4ubmV0L3FxXzQ0OTU0MDEw,size_16,color_FFFFFF,t_70)
![Testing](https://img-blog.csdnimg.cn/20200211232237160.png?x-oss-process=image/watermark,type_ZmFuZ3poZW5naGVpdGk,shadow_10,text_aHR0cHM6Ly9ibG9nLmNzZG4ubmV0L3FxXzQ0OTU0MDEw,size_16,color_FFFFFF,t_70)


#### Binary file
##### fread
>`size_t fread( void *restrict buffer, size_t size, size_t count, FILE *restrict stream );`
>Defined in the header file <stdio.h>
>**Parameters.**
>buffer	-	Points to the first object in the array that will be read.
>size - The byte size of each object.
>count -	Number of objects to be read
>stream - Reading the input stream from the source
>**Return value.**
>The number of objects successfully read may be less than count, if there are errors or if the file reaches the end.
>If size or count is zero, then fread returns zero and takes no other actions.
>fread does not distinguish between the end of the file and errors. The caller must use feof and ferror to determine the reason for the error.
>***
>**Definition.**
>Read up to count objects from the given input stream stream into the array buffer. This is done by calling fgetc on each object size times, and storing the results in the consecutive positions of the buffer array, denoted by unsigned, char. The file position indicator of the stream advances by the number of characters read.
>If an error occurs, the result value of the file position indicator of the stream is uncertain. If elements are read in, the element values are also uncertain.

Simply put, it involves reading count objects of size from a stream (file) into the buffer array.

If successful, it returns the number of objects read (<= count); if failed, it returns 0.

##### fwrite
>`size_t fwrite( const void *restrict buffer, size_t size, size_t count,
>         FILE *restrict stream );`
>Defined in the header file <stdio.h>
>**Parameters.**
>buffer - pointer to the first object in the array that will be written to.
>size - the size of each object.
>count - The number of objects to be written.
>stream	- The pointer to the output stream.
>**Return value.**
>The number of objects successfully written may be less than count if an error occurs.
>If size or count is zero, then fwrite returns zero and does not perform any other actions.
>***
>**defines**
>Write count objects from the given array buffer to the output stream. This is similar to translating each object into an array of unsigned char, and calling fputc size times on each object to write those unsigned char in order to the stream. The file position indicator advances by the number of bytes written.

###### Program demonstration
Now we want to write the information of students as binary text into the student.data file.

How should this program be written?

Follow the official account: "Programmers who can't program" at [0212 1]
Obtain the program demonstration and detailed comments on the program!

#### ftell
>`long ftell( FILE *stream );`
>Defined in the header file <stdio.h>
>**Parameters.** stream	-	The file stream to be checked.
>**Return value.**
>When successful, it serves as the file position indicator; if it fails, it returns -1L.
>In the event of failure, set the errno object to a positive value as defined.
>***
>**Definition.**
>Returns the file position indicator of the stream.
>If the stream is opened in binary mode, then the value obtained by this function represents the number of bytes starting from the beginning of the file.
>If the stream is opened in text mode, the value returned by this function is unspecified and only makes sense as input for fseek().

#### fseek
>`int fseek( FILE *stream, long offset, int origin );`
>Defined in the header file <stdio.h>
>**Parameters.**
>stream - The file stream to be modified.
>offset	-	The number of characters relative to the origin that need to be moved.
>origin - The position to which the offset is applied. It can have one of the following values: SEEK_SET, SEEK_CUR, SEEK_END.
>**Return value.**
>If successful, it returns 0; otherwise, it returns a non-zero value.
>***
>**Definition.**
>Set the file position indicator of the file stream stream to the value pointed to by offset.
>
>If the stream is opened in binary mode, the new position is exactly `offset` bytes after the start of the file (if `origin` is `SEEK_SET`), or after the current file position (if `origin` is `SEEK_CUR`), or after the end of the file (if `origin` is `SEEK_END`). It is not required that the binary stream supports `SEEK_END`, especially whether additional empty bytes are output.
>
>If the stream is opened in text mode, the only supported offset values are zero (usable for any origin) and the return value of the ftell call on the stream that was previously associated with the same file (usable only for SEEK_SET origin).
>
>If the stream is wide-oriented, then both text and binary streams are subject to the same restrictions. The result of ftell can be used with SEEK_SET, and a zero offset is allowed for SEEK_SET and SEEK_CUR, but not SEEK_END.
>
>In addition to changing the file position indicator, fseek also cancels the effect of ungetc and clears the file end status, if applicable.
>
>If there is a read or write error, set the error indicator (ferror) without affecting the file position.

>SEEK_SET starts from the beginning
>SEEK_CUR Starts from the current position
>SEEK_END starts from the end.

Simply put, it involves moving the stream pointer by offset bytes from the origin.

For example: `fseek(fp, 100L, SEEK_SET)`

Its meaning is to move the fp pointer 100 bytes from the file header.

###### Program demonstration
In the above program, we write student information in binary format to the student.data file.

How do I open this binary file?

Follow the official account: "Programmers who can't program" at [0212 1]
Obtain the program demonstration and detailed comments on the program!

###### Portability
In this section, we have looked at various relatively complex functions.

As `fprintf`, `fscanf`, `sprintf`, `fopen`, `fclose`, `fread`, `fwrite`.

We have also seen some operations with text files, and the read and write operations for binary files are more complex. Moreover, you cannot directly read what we have written to the file in binary from Windows.
>Such binary files are not portable, because data files written in int for 32-bit machines cannot be read correctly on int for 64-bit machines.
>
>One of the solutions is to abandon the use of int and use a type with a definite size, such as typedef.
>
>A Better Solution is to Use Text

Nowadays, we rarely use the lowest-level file reading and writing methods in C language. We either use databases or third-party libraries.

*Reference website: https://zh.cppreference.com/*
