# Copy a file

[简体中文](./readme.md)

The following program is used to copy files. When the program executes, the original file name and the new file name are specified on the command line. For example, to copy the file f1.c to the file f2.c, use the command:

```c
fcopy f1.c f2.c
```

If the file name on the command line is not two files, or if at least one file cannot be opened, the program fcopy will output an error message.

## Source files

- [fcopy.c](./fcopy.c)
