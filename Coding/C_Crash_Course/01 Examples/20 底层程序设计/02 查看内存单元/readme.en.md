# Inspect the bytes of a character array

[简体中文](./readme.md)

Enter a line of text, and the program will display the array index offset, the corresponding hexadecimal bytes, and printable characters in the same line. Up to ten bytes can be listed per line. The program uses `unsigned char` to observe the array it has read in, with the reading range determined by the actual input length.

For example, if you enter `CAB`, on an ASCII-compatible system, the three bytes at offset 0 are `43 41 42`. In a UTF-8 terminal, try entering a Chinese character to see how many bytes it occupies. [View source code](./view_memory.c)

## Source files

- [view_memory.c](./view_memory.c)
