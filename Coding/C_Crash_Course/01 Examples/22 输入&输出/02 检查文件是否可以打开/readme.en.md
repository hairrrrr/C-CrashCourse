# Test whether a file can be opened

[简体中文](./readme.md)

The following program checks whether a file exists and, if it exists, whether it can be opened for reading. When running the program, the user provides the name of the file to be checked:

```c
canopen file
```

Then the program will display:

```
file can be opend.
Or
file can't be opend.
```

If the number of actual parameters entered in the command line is incorrect, the program will display a message:

```
usage: canopen filename
```

Let's prompt the user that canopen requires a file name.

## Source files

- [canopen.c](./canopen.c)
