# Open and close a file

[简体中文](./readme.md)

The following gives a framework for a program. This program opens the file example.dat for reading operations, checks if the opening is successful, and then closes the file before the program terminates.

The declaration of fp can be combined with function calls.

```c
FILE* fp = fopen(FILE_NAME, "r");
```

We can also combine function calls with the NULL determination:

```c
if((fp = fopen(FILE_NAME, "r")) == NULL) ...
```

## Source files

- [frame.c](./frame.c)
