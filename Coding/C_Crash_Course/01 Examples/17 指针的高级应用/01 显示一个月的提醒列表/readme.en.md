# Allocate reminder strings on demand

[简体中文](./readme.md)

Previously, we stored strings in a two-dimensional array, but this might lead to a waste of space. In the subsequent teaching, we will consider using an array of pointers to store strings, where each element of the one-dimensional array points to a string literal. If the array elements are pointers to dynamically allocated strings, then our idea can be implemented.

The following program makes minor modifications to the previous one; the changes are indicated with comments.

## Source files

- [reminder.c](./reminder.c)
