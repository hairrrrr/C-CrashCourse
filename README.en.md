# C Crash Course

[简体中文](./README.md)

## Introduction

Starting from the first C program, learn the language rules by chapter, and then verify your understanding with examples.

<br>

<div align="center">
    <a href="#"> <img src="https://img.shields.io/badge/language-C-orange"></a>
    <a href="#get"> <img src="https://img.shields.io/badge/%E5%BE%AE%E4%BF%A1%E5%85%AC%E4%BC%97%E5%8F%B7-%E4%B8%8D%E4%BC%9A%E7%BC%96%E7%A8%8B%E7%9A%84%E7%A8%8B%E5%BA%8F%E5%9C%86-blue"></a>
</div>

<br>

<div align="center">
    <img src="https://hairrrrr.github.io/assets/logo.png" width="200px">
</div>

<br>

## Attribution and reuse

I wrote the material in this repository except for excerpts from books and technical documents credited at the end of the relevant articles. Please credit the author and share adaptations on the same terms.

When republishing an article, include a visible link to its source at the top.

<br>

<div>

## Navigation

1. [Learning C language](#catalogue)
2. [Questions about learning C](./content/other/Q%26A.en.md)
3. [Classic practice questions](#practice)
4. [Mini games](#game)
5. [Course design](#exam)
6. [The reference books listed by the author](#get)
7. [Build and browse the course examples](./Coding/readme.en.md)

</div>

<div id="catalogue">

## Learning C language


### A guide to C Programming: A Modern Approach

These chapter notes draw primarily on K. N. King’s *C Programming: A Modern Approach*.

1. [A short history of C](./content/c-mordern-approch/01-C%E8%AF%AD%E8%A8%80%E6%A6%82%E8%AE%BA.en.md)
2. [Your first C program](./content/c-mordern-approch/02-C%E8%AF%AD%E8%A8%80%E5%9F%BA%E6%9C%AC%E6%A6%82%E5%BF%B5.en.md)
3. [Variables, constants, and identifiers](./content/c-mordern-approch/03-C%E8%AF%AD%E8%A8%80%E5%9F%BA%E6%9C%AC%E6%A6%82%E5%BF%B5.en.md)
4. [Formatted input and output](./content/c-mordern-approch/04-%E6%A0%BC%E5%BC%8F%E5%8C%96%E8%BE%93%E5%85%A5%E8%BE%93%E5%87%BA.en.md)
5. [Basic types](./content/c-mordern-approch/05-%E5%9F%BA%E6%9C%AC%E7%B1%BB%E5%9E%8B.en.md)
6. [Expressions](./content/c-mordern-approch/06-%E8%A1%A8%E8%BE%BE%E5%BC%8F.en.md)
7. [Selection statements](./content/c-mordern-approch/07-%E9%80%89%E6%8B%A9%E8%AF%AD%E5%8F%A5.en.md)
8. [Loops](./content/c-mordern-approch/08-%E5%BE%AA%E7%8E%AF.en.md)
9. [Arrays](./content/c-mordern-approch/09-%E6%95%B0%E7%BB%84.en.md)
10. [Functions](./content/c-mordern-approch/10-%E5%87%BD%E6%95%B0.en.md)
11. [Program structure](./content/c-mordern-approch/11-%E7%A8%8B%E5%BA%8F%E7%BB%93%E6%9E%84.en.md)
12. [Pointers](./content/c-mordern-approch/12-%E6%8C%87%E9%92%88.en.md)
13. [Pointers and arrays](./content/c-mordern-approch/13-%E6%8C%87%E9%92%88%E5%92%8C%E6%95%B0%E7%BB%84.en.md)
14. [Strings](./content/c-mordern-approch/14-%E5%AD%97%E7%AC%A6%E4%B8%B2.en.md)
15. [The preprocessor](./content/c-mordern-approch/15-%E9%A2%84%E5%A4%84%E7%90%86%E5%99%A8.en.md)
16. [Organizing a program across files](./content/c-mordern-approch/16-%E7%BC%96%E5%86%99%E5%A4%A7%E5%9E%8B%E7%A8%8B%E5%BA%8F.en.md)
17. [Structures, unions, and enumerations](./content/c-mordern-approch/17-%E7%BB%93%E6%9E%84%26%E8%81%94%E5%90%88%26%E6%9E%9A%E4%B8%BE.en.md)
18. [Dynamic allocation and linked structures](./content/c-mordern-approch/18-%E6%8C%87%E9%92%88%E7%9A%84%E9%AB%98%E7%BA%A7%E5%BA%94%E7%94%A8.en.md)
19. [Declarations](./content/c-mordern-approch/19-%E5%A3%B0%E6%98%8E.en.md)
20. [Program design and abstract data types](./content/c-mordern-approch/20-%E7%A8%8B%E5%BA%8F%E8%AE%BE%E8%AE%A1.en.md)
21. [Bitwise operations and object representation](./content/c-mordern-approch/21-%E5%BA%95%E5%B1%82%E7%A8%8B%E5%BA%8F%E8%AE%BE%E8%AE%A1.en.md)
22. [Streams and file I/O](./content/c-mordern-approch/22-%E8%BE%93%E5%87%BA%26%E8%BE%93%E5%87%BA.en.md)
23. [Using the standard library](./content/c-mordern-approch/23-%E6%A0%87%E5%87%86%E5%BA%93.en.md)
24. [Error handling](./content/c-mordern-approch/24-%E9%94%99%E8%AF%AF%E5%A4%84%E7%90%86.en.md)

</div>

The content of the beginner and advanced levels of C language comes from my blog.

### Introduction to C Language

This section is a summary of my understanding of the basic concepts of C language.

1. [Data types and variables](./content/c-review/1-%E6%95%B0%E6%8D%AE%E7%B1%BB%E5%9E%8B%E5%92%8C%E5%8F%98%E9%87%8F.en.md)
2. [Array review](./content/c-review/2-%E6%95%B0%E7%BB%84.en.md)
3. [Branches and loops](./content/c-review/3-%E5%88%86%E6%94%AF%E5%92%8C%E5%BE%AA%E7%8E%AF.en.md)
4. [Function review](./content/c-review/4-%E5%87%BD%E6%95%B0.en.md)
5. [Pointer review](./content/c-review/5-%E6%8C%87%E9%92%88.en.md)
6. [Operator review](./content/c-review/6-%E6%93%8D%E4%BD%9C%E7%AC%A6.en.md)

### Advanced C Language

1. [Allocate an array with malloc](./content/c-notes/5%E5%88%86%E9%92%9F%E7%9C%8B%E6%87%82%E4%BB%80%E4%B9%88%E6%98%AF%20malloc.en.md)
2. [File input and output in C](./content/c-notes/C%E8%AF%AD%E8%A8%80%20%E6%96%87%E4%BB%B6%20%E7%9C%8B%E8%BF%99%E4%B8%80%E7%AF%87%E5%B0%B1%E5%A4%9F%E4%BA%86.en.md)
3. [Common C string functions](./content/c-notes/%E4%B8%80%E7%AF%87%E7%9C%8B%E6%87%82%20C%E8%AF%AD%E8%A8%80%E5%B8%B8%E7%94%A8%20%E5%AD%97%E7%AC%A6%E4%B8%B2%E5%87%BD%E6%95%B0%EF%BC%8C%E5%85%A8%E7%BD%91%E6%9C%80%E5%85%A8%E6%95%B4%E7%90%86%EF%BC%81.en.md)
4. [Enumerations, structures, and unions](./content/c-notes/%E4%BB%80%E4%B9%88%20%E6%98%AF%20%E6%9E%9A%E4%B8%BE%20%26%20%E7%BB%93%E6%9E%84%20%26%20%E8%81%94%E5%90%88%EF%BC%8C%E7%9C%8B%E8%BF%99%E4%B8%80%E7%AF%87%E5%B0%B1%E5%A4%9F%E4%BA%86.en.md)
5. [Globals, macros, and multi-file programs](./content/c-notes/%E4%BB%80%E4%B9%88%E6%98%AF%20%E5%85%A8%E5%B1%80%E5%8F%98%E9%87%8F%20%26%20%E5%AE%8F%20%26%20%E5%A4%A7%E7%A8%8B%E5%BA%8F%E6%80%8E%E4%B9%88%E5%86%99%EF%BC%8C%E7%9C%8B%E8%BF%99%E4%B8%80%E7%AF%87%E5%B0%B1%E5%A4%9F%E4%BA%86.en.md)
6. [Four approaches to primality testing](./content/c-notes/%E4%BD%A0%E4%B8%8D%E7%9F%A5%E9%81%93%E7%9A%84%E5%87%A0%E7%A7%8D%E7%B4%A0%E6%95%B0%E5%88%A4%E6%96%AD%E6%96%B9%E6%B3%95%EF%BC%8C%E7%94%B1%E6%B5%85%E5%85%A5%E6%B7%B1%EF%BC%8C%E8%AF%A6%E8%A7%A3.en.md)
7. [Getting started with C strings](./content/c-notes/%E5%85%B3%E4%BA%8E%E5%AD%97%E7%AC%A6%E4%B8%B2%E4%BD%A0%E4%B8%8D%E7%9F%A5%E9%81%93%E7%9A%84%E7%9F%A5%E8%AF%86%E7%82%B9.en.md)
8. [Structure layout and alignment](./content/c-notes/%E5%86%85%E5%AD%98%E5%AF%B9%E9%BD%90.en.md)
9. [Managing dynamic memory](./content/c-notes/%E5%8A%A8%E6%80%81%E5%86%85%E5%AD%98%E7%AE%A1%E7%90%86.en.md)
10. [String and memory functions](./content/c-notes/%E5%AD%97%E7%AC%A6%E4%B8%B2%E5%87%BD%E6%95%B0%E4%B8%8E%E5%86%85%E5%AD%98%E5%87%BD%E6%95%B0.en.md)
11. [Byte order and integer representation](./content/c-notes/%E5%B0%8F%E7%AB%AF%E5%92%8C%E6%95%B4%E5%9E%8B%E5%AD%98%E5%82%A8.en.md)
12. [Advanced pointer declarations](./content/c-notes/%E6%8C%87%E9%92%88%E8%BF%9B%E9%98%B6.en.md)
13. [Pointer arithmetic](./content/c-notes/%E6%9C%89%E5%85%B3%E6%8C%87%E9%92%88.en.md)
14. [Overloading and polymorphism techniques in C](./content/c-notes/%E6%B5%85%E8%B0%88%20C%20%E8%AF%AD%E8%A8%80%E5%AE%9E%E7%8E%B0%E9%87%8D%E8%BD%BD%EF%BC%8C%E5%A4%9A%E6%80%81%E5%92%8C%E6%A8%A1%E6%9D%BF.en.md)
15. [One- and two-dimensional arrays](./content/c-notes/%E8%BF%99%E4%BA%9B%E5%85%B3%E4%BA%8E%E6%95%B0%E7%BB%84%E7%9A%84%E5%9F%BA%E7%A1%80%E7%9F%A5%E8%AF%86%E7%82%B9%E4%BD%A0%E9%83%BD%E7%9F%A5%E9%81%93%E5%90%97.en.md)
16. [Function declarations, scope, and storage duration](./content/c-notes/%E9%82%A3%E4%BA%9B%E5%85%B3%E4%BA%8E%E5%87%BD%E6%95%B0%E6%88%91%E4%BB%AC%E5%AE%B9%E6%98%93%E5%BF%BD%E7%95%A5%E7%9A%84%E5%9F%BA%E7%A1%80%E7%9F%A5%E8%AF%86.en.md)


### C Language Traps and Defects

This part comes from "C Programming Pitfalls and Defects". After reading this book, I gained a new perspective on the mistakes I made before.

- <a href="./content/c-traps-and-pitfalls/01%20%E8%AF%8D%E6%B3%95%E9%99%B7%E9%98%B1.en.md"> - Lexical Trap </a>
- <a href="./content/c-traps-and-pitfalls/02%20%E8%AF%AD%E6%B3%95%E9%99%B7%E9%98%B1.en.md"> II Syntax Traps </a>
- <a href="./content/c-traps-and-pitfalls/03%20%E8%AF%AD%E4%B9%89%E9%99%B7%E9%98%B1.en.md"> Three Semantic Traps </a>
- <a href="./content/c-traps-and-pitfalls/04%20%E8%BF%9E%E6%8E%A5.en.md"> four-argument connection </a>
- <a href="./content/c-traps-and-pitfalls/05%20%E5%BA%93%E5%87%BD%E6%95%B0.en.md"> Five library functions </a>
- <a href="./content/c-traps-and-pitfalls/06%20%E9%A2%84%E5%A4%84%E7%90%86%E5%99%A8.en.md"> Six Preprocessor </a>
- <a href="./content/c-traps-and-pitfalls/07%20%E5%8F%AF%E7%A7%BB%E6%A4%8D%E6%80%A7%E7%BC%BA%E9%99%B7.en.md"> has seven portable defects </a>
- [Practical advice](./content/c-traps-and-pitfalls/08%20%E5%BB%BA%E8%AE%AE.en.md)


</div>

<br>

### Classic C Exercises

***

<div id="practice">


| Exercises                                                         | Introduction                                                         | Difficulty                                              |
| ------------------------------------------------------------ | ------------------------------------------------------------ | ------------------------------------------------- |
| **1**. [String and memory function exercises](./Coding/Practice/string/README.en.md)    | Main implementation: `strlen/strcpy/strcmp/strcat/strstr/memcpy/memmove` | :star::star::star:                                |
| **2**. [Maintain a checking-account balance](./Coding/C_Crash_Course/01%20Examples/06%20%E5%BE%AA%E7%8E%AF/01%20%E8%B4%A6%E7%B0%BF%E8%AE%A1%E7%AE%97/readme.en.md) | Practice using loops (`while, switch`)                            | :star:                                            |
| **3**. [Calculate interest && deal cards](./Coding/C_Crash_Course/01%20Examples/08%20数组) | Practice using arrays                                               | :star:                                            |
| **4**. [Test an integer for primality](./Coding/C_Crash_Course/01%20Examples/09%20%E5%87%BD%E6%95%B0/01%20%E5%88%A4%E5%AE%9A%E7%B4%A0%E6%95%B0/readme.en.md) | Practice using functions                                               | :star:                                            |
| **5**. [Guess the number && Card classification](./Coding/C_Crash_Course/01%20Examples/10%20程序结构) | Practice using global variables (Expansion: How to replace global variables).                 | :star: (number guessing) ​       :star:  :star:  :star: (card classification) |
| **6**. [Find the largest and smallest array elements](./Coding/C_Crash_Course/01%20Examples/11%20%E6%8C%87%E9%92%88/01%20%E6%95%B0%E7%BB%84%E7%9A%84%E6%9C%80%E5%A4%A7%E5%85%83%E7%B4%A0%E5%92%8C%E6%9C%80%E5%B0%8F%E5%85%83%E7%B4%A0/readme.en.md) | Understanding Pointers                                                     | :star:                                            |
| **7**. [Read a line one character at a time](./Coding/C_Crash_Course/01%20Examples/13%20%E5%AD%97%E7%AC%A6%E4%B8%B2/01%20%E8%AE%BE%E8%AE%A1%E5%AD%97%E7%AC%A6%E4%B8%B2%E8%AF%BB%E5%8F%96%E5%87%BD%E6%95%B0/readme.en.md) | Understand the string reading function `getchar`, the characteristics of strings (ending with `\0`), and the meaning of `EOF`. | :star:                                            |
| **8**. [Sort reminders by day](./Coding/C_Crash_Course/01%20Examples/13%20%E5%AD%97%E7%AC%A6%E4%B8%B2/02%20%E6%98%BE%E7%A4%BA%E4%B8%80%E4%B8%AA%E6%9C%88%E7%9A%84%E6%8F%90%E9%86%92%E5%88%97%E8%A1%A8/readme.en.md) | Understand the use of string functions `strcpy/strcat/strcmp`, and combine this with knowledge of arrays (two-dimensional). | :star::star:                                      |
| **10**. [Look up planet names](./Coding/C_Crash_Course/01%20Examples/13%20%E5%AD%97%E7%AC%A6%E4%B8%B2/03%20%E6%A0%B8%E5%AF%B9%E8%A1%8C%E6%98%9F%E5%90%8D%E5%AD%97/readme.en.md) | Understand the meaning of arguments in a pointer array of strings, `main`              | :star::star:                                      |
| **11**. [Build a text formatter from multiple modules](./Coding/C_Crash_Course/01%20Examples/15%20%E7%BC%96%E5%86%99%E5%A4%A7%E5%9E%8B%E7%A8%8B%E5%BA%8F/01%20%E6%96%87%E6%9C%AC%E6%A0%BC%E5%BC%8F%E5%8C%96/readme.en.md) | Write the first multi-file program                                         | :star::star::star:                                |
| **12**. [Maintain an inventory in an array](./Coding/C_Crash_Course/01%20Examples/16%20%E7%BB%93%E6%9E%84%26%E8%81%94%E5%90%88%26%E6%9E%9A%E4%B8%BE/01%20%E7%BB%B4%E6%8A%A4%E9%9B%B6%E4%BB%B6%E6%95%B0%E6%8D%AE%E5%BA%93/readme.en.md) | Understanding structures and their usage                                           | ⭐️⭐️⭐️                                               |
| **13**. [Allocate reminder strings on demand](./Coding/C_Crash_Course/01%20Examples/17%20%E6%8C%87%E9%92%88%E7%9A%84%E9%AB%98%E7%BA%A7%E5%BA%94%E7%94%A8/01%20%E6%98%BE%E7%A4%BA%E4%B8%80%E4%B8%AA%E6%9C%88%E7%9A%84%E6%8F%90%E9%86%92%E5%88%97%E8%A1%A8/readme.en.md) | Understand the dynamic memory allocation function `malloc`                                | :star::star:                                      |
| **14**. [Maintain an inventory in a linked list](./Coding/C_Crash_Course/01%20Examples/17%20%E6%8C%87%E9%92%88%E7%9A%84%E9%AB%98%E7%BA%A7%E5%BA%94%E7%94%A8/02%20%E7%BB%B4%E6%8A%A4%E9%9B%B6%E4%BB%B6%E6%95%B0%E6%8D%AE%E5%BA%93%EF%BC%88%E9%93%BE%E8%A1%A8%EF%BC%89/readme.en.md) | Understand the linked list data structure                                         | ⭐️⭐️⭐️                                               |
| **15**. [Stack Implementation](./Coding/C_Crash_Course/01%20Examples/19%20程序设计/01%20栈的实现/01%20栈模块) | Array Implementation and Linked List Implementation                                           | :star::star:                                      |
| **16**. [Implement a stack three ways](./Coding/C_Crash_Course/01%20Examples/19%20%E7%A8%8B%E5%BA%8F%E8%AE%BE%E8%AE%A1/01%20%E6%A0%88%E7%9A%84%E5%AE%9E%E7%8E%B0/02%20%E6%A0%88%E6%8A%BD%E8%B1%A1%E6%95%B0%E6%8D%AE%E7%B1%BB%E5%9E%8B/readme.en.md) | Understanding Abstract Data Types (ADT)                                      | ⭐️⭐️⭐️                                               |
| **17**. [XOR Encryption && Checking Memory Cells](./Coding/C_Crash_Course/01%20Examples/20%20底层程序设计) | Understanding low-level programming techniques (such as bit operations)                                 | :star::star:                                      |
| **18**. [Input/Output](./Coding/C_Crash_Course/01%20Examples/22%20输入%26输出) | Understanding C language input/output and file operations (`fopen/fclose`, `fread/fwrite`, etc.) | :star::star:                                      |
| **19**. [Error handling](./Coding/C_Crash_Course/01%20Examples/24%20错误处理) | A simple understanding of the meaning of functions like `signal`, `setjump/longjump`, etc.           | :star::star:                                      |
|                                                              |                                                              |                                                   |
|                                                              |                                                              |                                                   |
|                                                              |                                                              |                                                   |

</div>

</br>


<div id="game">

### A small game implemented in C language

***

- <a href="./content/c-games/%E7%8C%9C%E6%95%B0%E5%AD%97.en.md"> Guess the Number </a>


</div>


</div>

<br>

### C Language Course Design Assignment

***

<div id="exam">

- Address book (based on file) · [Source](./Coding/Project/02_通讯录) · [Author's explanation](https://mp.weixin.qq.com/s/qC0o0Gd7fxFGaCpbJKPdBQ)
- Worker Information Management System (based on files) · [Personnel records project](./Coding/Project/01_%E4%BF%A1%E6%81%AF%E7%AE%A1%E7%90%86%E7%B3%BB%E7%BB%9F/01_%E5%B7%A5%E4%BA%BA%E4%BF%A1%E6%81%AF%E7%AE%A1%E7%90%86%E7%B3%BB%E7%BB%9F/README.en.md) · [Author's explanation](https://mp.weixin.qq.com/s/qen0ub82GCcF4s7RiE0C0A)


</div>

<br>


## References
The following authors, teachers, and websites have contributed to this work, and we would like to thank them, regardless of order.
- Zhejiang University · Weng Kai mooc
- "C Programming Language - Modern Approaches"
- 《C Primer Plus》
- "C Programming Pitfalls and Defects"
- "C Expert Programming"
- www.cppreference.com
- www.cplusplus.com


## Free access to classic C language e-books.

<div id="get">
If there is any infringement, please contact me at shepardwang2020@outlook.com. I will delete the content immediately.

The books listed below have been collected, and this repository continues to add more e-books. If this information is helpful to you, please click a star ~ so that more people can benefit.

- "C Programming Language - Modern Approaches"
- 《C Primer Plus》
- 《C Primer Plus Fifth Edition Solutions to Exercises》
- "C Programming Pitfalls and Defects"
- "C Expert Programming"
- "C and Pointers"
- C Programming (Tan Haoqiang)

**Follow the author's WeChat account, 不会编程的程序圆**, and send **cbook** to receive the link.

</div>
