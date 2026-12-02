# Implement a stack three ways

[简体中文](./readme.md)

In different implementations, the interface (header file) and the client (the file that contains the main functions) change little.

We have used three methods to implement the stack abstract data type:
 1. Using fixed-length arrays
 2. Using a dynamic array.
 3. Using Linked Lists

"Final form" is some "improvements" based on linked lists:
 - Encapsulation based on "incomplete types"
 - Using macros to define PUBLIC and PRIVATE
 - Using Naming Conventions That Are Not Conflicting
 - Provides the possibility of error handling (return values from push and pop functions).

Finally, I tried to implement a "general abstract data type" by changing push and pop. However, upon modifying the program, I found that the type name still doesn't handle things well, so I gave up.
You can refer to the following function declarations to complete it:
```c
bool stack_push(Stack s, void* i);
void* stack_pop(Stack s);
```

## Source files

- [stackclient.c](./stackclient.c)
