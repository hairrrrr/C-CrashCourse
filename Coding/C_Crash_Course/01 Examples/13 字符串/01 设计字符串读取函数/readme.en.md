# Read a line one character at a time

[简体中文](./readme.md)

#### 3. Reading strings character by character

For many programs, the scanf function and the gets function both have risks and are not flexible enough. C programmers often write their own input functions. They read the string by reading one character at a time.

If you decide to design the input function, then the following issues need to be considered:

- Should the function skip any whitespace characters before storing the string?
- What character causes the function to stop reading: a newline character, any whitespace character, or some other character? Should these characters be stored, or ignored?
- If the input string is too long to be stored, should the function ignore the extra characters or leave them for the next input operation?

In the example, we choose to: not skip whitespace characters, end with a newline character, not store newline characters, and ignore additional characters.

The function prototype is as follows:

```c
int read_line(char str[], int read_num);
```

Parameters: str represents the array used to store the input, and read_num represents the maximum number of characters that can be read.

Return value: The number of characters read.

Use getchar to read characters in.

## Source files

- [read_line.c](./read_line.c)
