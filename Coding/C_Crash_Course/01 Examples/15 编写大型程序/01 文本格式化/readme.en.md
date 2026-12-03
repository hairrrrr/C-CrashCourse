# Build a text formatter from multiple modules

[简体中文](./readme.md)

### Dividing the program into multiple files

#### Program: Text formatting.

Unformatted input: From the article "The Development of the C Programming Language" by Dennis M. Ritchie.

```c
  C 	is quirky,  flawed,		and an
enormous success.		Although accidents of	  history
   surely helped,	it evidently	satisfied  a    need

       for a system implementation	language		efficient
 enough		to  displace		assembly  language,
yet sufficiently	abstract	and fluent	 to describe
  algorithms  and		interactions   in  a   wide variety
of	  environments.
                    --		Dennis		M.		Ritchie
```

The program has completed the adjustment of this text.

```c
C is quirky, flawed,  and  an  enormous  success.  Although
accidents of history surely helped, it evidently satisfied a
need for a system implementation language efficient  enough
to displace assembly language, yet sufficiently abstract and
fluent to describe algorithms and interactions  in  a  wide
variety of environments. -- Dennis M. Ritchie
```

Program analysis:

Completing this program requires two steps: reading and outputting.

We read the input into the current line and then output it according to the current line. Note that each output line is neatly "aligned" at the end. Our write_line function handles this format specially.

We read in the words to create word.h and word.c.

Output each line to create line.h and line.c.

Finally, use justify.c to include main in the function.

In Windows Command Prompt, place `justify.exe` and `quote.txt` in the same directory. This command reads the sample paragraph and writes the formatted output to `formatted.txt`.

```bat
justify.exe < quote.txt > formatted.txt
```

## Source files

- [justify.c](./justify.c)
- [line.c](./line.c)
- [line.h](./line.h)
- [word.c](./word.c)
- [word.h](./word.h)
