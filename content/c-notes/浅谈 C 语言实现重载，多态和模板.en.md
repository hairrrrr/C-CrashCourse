# Overloading and polymorphism techniques in C

[简体中文](./%E6%B5%85%E8%B0%88%20C%20%E8%AF%AD%E8%A8%80%E5%AE%9E%E7%8E%B0%E9%87%8D%E8%BD%BD%EF%BC%8C%E5%A4%9A%E6%80%81%E5%92%8C%E6%A8%A1%E6%9D%BF.md)

### Implementing overloading, polymorphism, and templates in C language

#### Why does C language not support overloading?

This is related to the function name decoration in C and C++. Compiling (and assembling) a C and Cpp program, and using the ``objdump -dS `` command to view the ELF format file reveals:

```
[root@SuperhandsomeChuan ~]# objdump -dS test.o

0000000000000000 <main>:

[root@SuperhandsomeChuan ~]# objdump -dS testcpp.o

0000000000000000 <_Z3sumii>:

0000000000000014 <_Z3sumdd>:
```

`gcc` In the compiler, the function names in C programs remain unchanged. However, in Cpp programs, the function names have a suffix related to parameters. This makes the overloaded sum function have different underlying function names, allowing the compiler to distinguish between them.

#### C Language Implementation of Overloading

| Functions                    | Description                                                         |
| ----------------------- | ------------------------------------------------------------ |
| col 3 is                | right-aligned                                                |
| va_list arg_ptr         | Defining a pointer to a variable number of arguments                                     |
| va_start(arg_ptr, argN) | Assign arg_ptr to point to argument argN.                                        |
| va_arg(arg_ptr, type)   | The return type is a pointer to a parameter of type 'type', and it points to the next parameter.                    |
| va_copy(dest, src)      | Copy the parameter list pointer, src->dest,                                  |
| va_end(arg_ptr)         | Clear the parameter list and set the parameter pointer arg_ptr to invalid. Each va_start() must correspond to a va_end(). |

Reference article: http://locklessinc.com/articles/overloading/

```c
#include<stdio.h>
#include<stdarg.h>

void va_overload2(int p1, int p2)
{
  printf("va_overload2 %d %d\n", p1, p2);
}

void va_overload3(int p1, int p2, int p3)
{
  printf("va_overload3 %d %d %d\n", p1, p2, p3);
}

static void va_overload(int p1, int p2, ...)
{
  if(p2 == 7)
  {
    va_list v;
    va_start(v, p2);

    int p3 = va_arg(v, int);
    va_end(v);
    va_overload3(p1, p2, p3);

    return;
  }
  va_overload2(p1, p2);
}

int main(void)
{
  va_overload(1, 2);
  va_overload(1, 7, 4);

  return 0;
}
//Output:
va_overload2 1 2
va_overload3 1 7 4
```

The above code allows us to parse function parameters and then choose to call `va_overload2()` or `va_overload3()`. The POSIX `open()` function may have a similar implementation on your machine.

Another common use of `va_args` is to accept parameters without a limit, without any explicit specification of the number of allowed parameters. By ending the parameter list with NULL, we can accept any input for our function.

```c
#include<stdio.h>
#include<stdarg.h>

static void print_nt_strings(const char* s, ...)
{
  va_list v;
  va_start(v, s);

  /* Stop on NULL */
  while(s)
  {
    printf("%s\n", s);
    /* Grab next parameter */
    s = va_arg(v, const char*);
  }

  va_end(v);
}

int main(void)
{

  print_nt_strings("Hello", "World", "brrrrr~~~", NULL);

  return 0;
}
// Output
Hello
World
brrrrr~~~
```


The above function will print the C string that was passed to it. It doesn't matter whether the last pointer is NULL or not. The problem here is that it's necessary to remember to add NULL at the end of the parameter list. If this is forgotten, the function will treat the value on the stack as a `const char*` pointer and try to print it out. This can lead to undefined behavior, which may cause the program to crash.

One solution is to clearly indicate the number of parameters present, and remove the last parameter NULL. It is inconvenient and prone to errors for users to determine the number manually.

*I feel my translation for this section isn't very good. You might want to read the original text yourself.*

```c
#include<stdio.h>
#include<stdarg.h>

static void print_nt_strings(int n, ...)
{
  va_list v;
  va_start(v, n);
  int i;
  for(i = 0; i < n; i++)
  {
    const char* s = va_arg(v, const char*);

    printf("%s\n", s);
  }

  va_end(v);
}

int main(void)
{

  print_nt_strings(3, "Hello", "World", "brrr~~");
  print_nt_strings(2, "Gooble", "World");

  return 0;
}
//Output
Hello
World
brrr~~
Gooble
World
```


#### C Language Implementation of Polymorphism

The essence of the following program is the implementation of C++ polymorphism.

```c
#include<stdio.h>

typedef void (*Func1)();
typedef void (*Func2)();

// Virtual function table
typedef struct VFunTable
{
  Func1 eat;
  Func2 sleep;
}VFunTable;

// Base class
typedef struct base
{
  VFunTable vptr;
  const char kind[20];
}Base;

// Derived Classes
typedef struct derive
{
 Base base;
 const char kind[20];
}Derive;

void base_eat()
{
  printf("base eat\n");
}

void base_sleep()
{
  printf("base sleep\n");
}

void derive_eat()
{
  printf("derive eat\n");
}

void derive_sleep()
{
  printf("derive sleep\n");
}

void init(Base* b, Derive* d)
{
  b->vptr.eat   = base_eat;
  b->vptr.sleep = base_sleep;

  d->base.vptr.eat   = derive_eat;
  d->base.vptr.sleep = derive_sleep;
}

int main(void)
{
  struct base b;
  Derive d;
  init(&b, &d);

  Base* pb = &b;
  Base* pb2 = (Base*)&d;

  pb->vptr.eat();
  pb2->vptr.eat();

  return 0;
}
//Output
base eat
derive eat
```


#### C Language Implementation of Templates

The operator `##` can "join" two expressions together.

```c
#include<stdio.h>

#define GENERATE(type)                 \
        type type##_max(type A, type B) \
        {                              \
          return (A > B ? A : B);      \
        }                              \

GENERATE(int);
GENERATE(double);

int main(void)
{

  printf("%d\n", int_max(3, 5));
  printf("%f\n", double_max(3.0, 5.0));

  return 0;
}
```

Take a look at the preprocessed code:

```c
int int_max(int A, int B) { return (A > B ? A : B); };
double double_max(double A, double B) { return (A > B ? A : B); };

int main(void)
{

  printf("%d\n", int_max(3, 5));
  printf("%f\n", double_max(3.0, 5.0));

  return 0;
}
```

Reference Materials:

"C Programming Language – Modern Approaches"

http://locklessinc.com/articles/overloading/

https://blog.csdn.net/gatieme/article/details/50921577

https://www.cnblogs.com/qingergege/p/9594432.html
