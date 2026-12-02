# Why learn C?

[简体中文](./C%20%E8%AF%AD%E8%A8%80%E8%BF%98%E5%80%BC%E5%BE%97%E5%AD%A6%E4%B9%A0%E5%90%97%EF%BC%9FC%20%E8%AF%AD%E8%A8%80%E4%BC%9A%E8%BF%87%E6%97%B6%E5%90%97%EF%BC%9FC%20%E8%AF%AD%E8%A8%80%E8%A7%A3%E6%83%91.md)

### Is C language still worth learning?

The answer is affirmative.

First of all, learning C helps to better understand C++, Java, C#, Perl, and other languages based on C. Programmers who start learning other languages from the beginning often cannot fully grasp the basic features inherited from C.

Second, there are still many C programs that we need to understand and maintain.

Thirdly, the C language is still widely used in the development of new software, especially in situations where memory or processing capabilities are limited, as well as in situations where the simple features of the C language are required.

### Will C language become obsolete?

> For all programming languages, their ultimate goals are essentially two: **to improve the efficiency of hardware operation and to enhance the development efficiency of programmers,**. Unfortunately, these two goals cannot coexist! You can only choose one. In terms of improving the efficiency of hardware operation, C language has no competitors! For example, to implement a list, C language uses an array int a[3]. After compilation, it becomes a combination of base address and offset. For a computer, there is no operation faster than addition. There is no method that is faster than accessing the value of (base address + offset). The C language has compressed the efficiency of hardware to the extreme. However, this design philosophy leads to issues in usability and security. For example, you cannot store different types of data together in an array, as the compiler cannot calculate the correct offset. Additionally, C language ignores errors caused by incorrect offsets, which is a notorious issue known as out-of-bounds access. C language's claim of "trusting the programmer" is just a beautiful phrase; its sole purpose is to be fast, either extremely fast. It either crashes quickly. The C language only cares about whether the program runs fast, not whether the programmer gets tired from running it. That's how it is!


>With the rise of embedded and real-time systems, AI, robotics, autonomous driving, and so on, these are all core applications of the C language. Moreover, there is no competitor for the C language in these applications. Therefore, I feel that the C language will remain stable in its core applications and begin to recover gradually. However, I am not optimistic about the Java language. In terms of size and flexibility, Python has a clear advantage. With a single line of Python code, you have no idea whether you are still a 'duck type'. In the field of platforms, each platform is introducing its own language. Windows will continue to support C#, Apple favors Swift, Android introduces Kotlin, and Google uses Go. Java claims to be able to be used by anyone, but no matter who you ask, you'll find a "son" sitting in the living room. At this point, being a "son-in-law" can be somewhat embarrassing. Therefore, I guess that in the end, Java will be stable for use in large, non-real-time applications that have strict requirements for cross-platform compatibility.

> Finally, let's talk a bit about C++. C++ won't replace C language. Once you get to the concept of objects, you'll realize that even the simplest object still consumes resources. Moreover, once you have objects, you can't help but think about inheritance. Once inheritance is implemented, you'll find that the problems caused by inheritance far exceed your expectations. The inventor of Java, James, was asked what he would do first if he could redesign the Java language. He said, "Remove objects!" As a married programmer with two children, I can relate to this. If you're interested, I could write a blog about this topic. Let's talk about the real differences between C++ and C.

> If you haven't remembered anything by now, just remember this point: no one can predict the future.
> －－－－－－－－－－－－－－－－－－－－－－－－－－
> The whole world only needs five computers - Founder of IBM
> 640K of memory is sufficient - Microsoft founders
> There's no need to use a computer at home - founder of DEC
> －－－－－－－－－－－－－－－－－－－－－－－－－－
> If someone tells you that the C language is outdated, it's better for you to think about it yourself. If you can find the truth, do so; if not, at least remain skeptical.

### The past and present of C language

#### 1. Origins

C language was a "by-product" of the UNIX operating system developed by Ken Thompson, Dennis Ritchie, and others at Bell Labs.

Like other contemporary operating systems, the UNIX system was initially written in assembly language. Programs written in assembly language are often difficult to debug and improve, and the UNIX operating system is no exception. Thompson realized the need for a high-level programming language to facilitate the future development of the UNIX system. Therefore, he designed a small language called B. Thompson's B language was developed based on the BCPL language, which was a system programming language created in the mid-1960s. The BCPL language can be traced back to one of the earliest (and influential) languages—Algol 60.

In 1970, Bell Labs obtained a PDP-11 computer for the UNIX project. After the B language was improved and could run successfully on the PDP-11 computer, Thompson rewritten some of the UNIX code in B language.

By 1971, the B language was clearly no longer suitable for the PDP-11 computer. Therefore, Ritchie began developing an upgraded version of the B language. Initially, he named the new language NB (meaning New B), but as the new language became more and more different from the B language, he renamed it C language.

By 1973, the C language was stable enough to be used to rewrite the UNIX system.

#### 2. Standardization

C language continued to develop in the 1970s, especially between 1977 and 1979. During this period, the first book on the C language was published. *The C Programming Language*, written by Brian Kernighan and Dennis Ritchie, was published in 1978 and quickly became the "bible" for C programmers. Since there was no official standard for the C language at that time, this book became the de facto standard. Programmers often refer to it as "K&R" or "White Paper".

With the rapid popularity of the C language, a series of problems have arisen. First, K&R describes some language features in a very vague manner, resulting in different interpretations of these features by different compilers. Moreover, K&R does not make a clear distinction between features that belong to the C language and those that belong to the UNIX system. Even worse, even after K&R was published, the C language continued to evolve, with new features being added and old features being removed. Soon, it became a consensus that the C language needed a comprehensive and accurate latest description.

##### C89/C90

In 1983, under the initiative of the American National Standards Institute (ANSI), which formed a committee called X3Jll that year, the United States began to establish its own C language standard.

The C language standard, completed in 1988 and officially adopted in December 1989, became the ANSI standard X3.159-1989.

In 1990, the International Organization for Standardization (ISO) adopted this standard as the ISO/IEC 9899:1990 international standard (the Chinese national standard is GB/T 15272—1994).

We refer to this version of the C language as **C89**, or **C90**, to distinguish it from the original C language version.

One of the guiding principles established by the committee states: Maintain the spirit of C. The committee outlined the following points when describing this spirit:

- Trust the programmer
- Do not hinder programmers from doing what they need to do
- Keep the language concise and simple
- There is only one way to perform an operation.
- This makes the program run faster, although its portability may be compromised.

In this last point, the intention of the standards committee is that implementations should define the most appropriate operations for the target computer, rather than imposing a uniform, abstract definition. This philosophy is reflected in many aspects of learning the C language.

##### C99

In 1995, some changes were made to the C language.

The ISO/IEC 9899:1999 standard, adopted in 1999, contains some significant changes. The language described in this standard is commonly referred to as **C99**.

This change is not intended by the committee to add new features to the C language, but rather to achieve new goals.

1. **supports internationalized programming,**. For example, it provides various methods for handling international character sets.
2. **adjusts existing practices to address apparent deficiencies in**. Therefore, when it is necessary to move C to a 64-bit processor, the committee adds standards based on real-world problem-solving experiences.
3. To adapt **to the critical computing needs in scientific and engineering projects,** aims to enhance the adaptability of C, making C more competitive than FORTRAN.

Other changes are more conservative, such as making C90 and C++ compatible, keeping the language conceptually simple.

**Compiler support for all C99 features varied** when these notes were written. Some features require selecting the appropriate language mode.

##### C11

In 2011, **C11** standards were introduced.


### Do you know about those languages based on C?

- C++; includes all the features of C
- Java is based on C++, so it also inherits many features from C.
- C#: A newer language that evolved from C++ and Java.
- Perl: Initially, it was a simple scripting language that adopted many features of C during its development.
- Python
-...


### Advantages and Disadvantages of C Language

Like any other programming language, C language also has its own advantages and disadvantages. These advantages and disadvantages stem from the original purpose of the language (writing operating systems and other system software) and its own theoretical framework.

- **C language is a low-level language.** To meet the needs of system programming, C language provides access to machine-level concepts such as bytes and addresses, which are things that other programming languages attempt to hide.
- **C language is a small language.** Compared to many other programming languages, C language offers a set of more limited features. (In the K&R second edition reference manual, the entire C language is described on just 49 pages.) To reduce the number of features, C language relies heavily on a standard "library" of functions.
- **C is an inclusive language.** C assumes that the user knows what they are doing, which gives it more flexibility than many other languages. Additionally, C does not enforce detailed error checking like other languages.

#### 1. Advantages of C language

Many advantages of the C language explain why it is so popular.

- **is highly efficient.**. Efficiency is one of the inherent advantages of the C language. The C language was invented to write programs that were previously written in assembly language. Therefore, for the C language, being able to run quickly within a limited memory space is crucial.

- **portable** When a program needs to run on various machines, from personal computers to supercomputers, C language is often used for programming.

  Reason one: The C language has not split into incompatible branches. This is mainly due to the early integration of the C language with the UNIX system and the subsequent ANSI/ISO standards.

  Reason two: C language compilers are small in size and easy to write, which allows them to be widely used.

  Reason three: The inherent characteristics of the C language also support portability (although they do not prevent programmers from writing non-portable programs).

- **is powerful.**. The C language has a vast set of data types and operators, which gives the C language strong expressive capabilities. Many functions can be implemented with just a few lines of code.

- **is flexible, and** was originally designed for system programming. However, there are no inherent restrictions that limit its use. C language can now be used to write applications ranging from embedded systems to commercial data processing.

- **Standard Library** The outstanding feature of C language is that it has a standard library, which includes hundreds of functions for input/output, string handling, storage allocation, and other practical operations.

- The integration of **with UNIX is remarkable. C language is particularly powerful when combined with UNIX systems, including Linux. In fact, some UNIX tools assume that the user has a good understanding of C language.**

#### 2. Disadvantages of C language

- **makes it easy to hide errors in C language.**, on the other hand, makes programming in C language very error-prone. Errors that can be detected in other languages cannot be detected by C language compilers. Even worse, C language contains many hidden risks that are not easily noticeable.
- **C programs may be difficult to understand due to the simplicity and flexibility of** C programs, which may lead programmers to write code that is not understandable to themselves and others.
- **C programming languages may be difficult to modify.** If maintenance issues are not considered during the design process, then large programs written in C may be difficult to modify. Modern programming languages often provide features like "classes" and "packages" that allow large programs to be broken down into many more manageable modules. Unfortunately, C language lacks such features.

#### 3. Efficient Use of C Language

To use the C language efficiently, it is necessary to take advantage of its advantages while avoiding its disadvantages. The following are some suggestions.

- **Learn how to avoid defects in C language**
- **Using software tools makes programs more reliable**
- **Utilizes the existing code library**. One advantage of using C language is that many others also use C. Using code written by others for one's own programs can be a very useful approach. C code is usually packaged into libraries (collections of functions). Accessing the appropriate libraries can greatly reduce errors and save a lot of programming work.
- **adopts a practical set of coding standards.** Good coding habits and standards make it easy for oneself and others to read and modify one's code.
- **Avoid "gambling" and overly complex code in**. The C language encourages the use of programming techniques. However, overkill is also a problem; do not overuse techniques. The simplest solutions are often the most difficult to understand.
- **closely follows the standard**. Most compilers provide features and library functions that do not belong to the C89/C99 standards. For the portability of programs, it is best to avoid these features and library functions unless necessary.

### Why is C language difficult to learn?

>Unlike JAVA and Python, C language faces tasks that require real-time processing, high-speed operations, or embedded systems. Examples include medical, military, flight control, aerospace, financial, and other fields. For instance, most software at NASA relies on three different clock systems: the rotation time, the CPU crystal oscillator time, and the atomic clock time. A second is divided into 500 parts for synchronization based on a 2-millisecond base time; at the same time, the global atomic clock time is used to adjust all clock systems. In such a context, The JAVA kind of "after about a minute" virtual machine management method definitely doesn't work. So, the software I worked on at NASA was almost all written in C language. It's easy to see that the development difficulty of such software is high. When you read such code, you might say that C language is too difficult. Isn't that a bit unfair?

> The next challenge is the development environment. The C language has always been closely associated with UNIX (LINUX), as they are complementary systems. Therefore, the best development environment for the C language is the UNIX (LINUX) system. However, there is a problem: the various development tools in the UNIX (LINUX) system are not easy to use. Their initial design purpose is efficiency, not ease of use. For example, the various compilation options of gcc are quite complex, and the make system is designed to solve some of the problems with gcc. This approach brings even more problems. The purpose of git is to help you save historical backups, but you'll find yourself frequently altering the history or simply getting lost in it. Even the simplest editor like VIM, in the first month, your most common experience was feeling like you could pull yourself up by your hair.

> Well, the outside world is too dangerous! Let's go back to Windows. Although most of Windows' kernel is written in C language, its support for C language is quite poor. Why? If you use Windows' compiler to compile C language code, you'll find that variables must be declared at the beginning of the function. It's the only compiler that supports only C89 standards. Windows itself doesn't want to compete with this real-time, high-speed, embedded market. It's better to focus on the consumer electronics market, where development is easier and release is faster. Therefore, C# and the subsequent.Net platform are the focus of its development. Programming like playing with LEGO requires you to simply drag controls onto the window and use the mouse to program! So, let's forget about that for now. After all, you don't want to end up with a blue screen on the computer that controls the aircraft while you're flying it! So, if you are a C programmer, the only thing you can do is to use those notoriously difficult tools in Linux. Is it really necessary to include C language in this comparison?

> Finally, there is the challenge at the lower level. This topic must be discussed in relation to two of the most criticized features of the C language: bitwise operations and pointers. These concepts themselves are quite simple. However, through these concepts, a lot of knowledge about the underlying operating system and its architecture is exposed. When a pointer points to an address, a lot of memory management knowledge is immediately introduced. What is a heap? What is a stack? Where is this address located in memory? Can this area be modified? Is this area automatically reclaimed? When a pointer points to a function, a lot of operating system knowledge is introduced. What is a callback function? What is event-driven? And there are a series of issues related to bit operations, overflow, floating-point precision, and so on. I pointed my finger at a copy of "The Theory of Relativity," and someone rushed over to say to me, "That finger movement is too difficult!"

> For hobby programming, the author suggests choosing a language you enjoy. A first greeting program takes similar effort in different languages. For professional work, the author recommends learning C and weighing ease of entry against career goals. If a company hires C programmers, your first reaction is probably why not hire plenty of JAVA programmers? The system we're dealing with is definitely not a library management system, nor a website. Once you understand this, it makes perfect sense to ask for a higher price!

> C language is very difficult. It's hard to avoid this difficulty, and it's even harder! C language is actually quite simple. Understanding this simplicity is not easy (I just admire myself for writing such an article!).


***


Reference Materials:

Zhao Yan's blog (http://zhaoyan.website/blog)

"C Programming Language – Modern Approaches"
