# Look up planet names

[简体中文](./readme.md)

Design a program to check a series of strings to identify those that are names of planets. When running the program, the user places the strings to be tested in the command line.

```c
planet Mercury Aotoman Pluto Thebug  Earth
```

The program will indicate whether each string is a planet name. If it is, the program will also display the number of the planet.

```c
Mercury is a planet 1
Aotoman is not a planet
Pluto is a planet 9
Thebug is not a planet
Earth is a planet 3
```

**Note.** The first parameter entered on the command line, planet, is the name of the executable program compiled by the C program. Generally, the executable program compiled from a program named x.c is called x.

We named this c program planet.c, so the compiled executable file should be called planet (the suffix should be.exe on Windows).

## Source files

- [planets.c](./planets.c)
