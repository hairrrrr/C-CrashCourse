# Guess the secret number

[简体中文](./readme.md)

The program generates a random number between 1 and 100, and the user tries to guess this number with as few attempts as possible. The program operates as follows:

```c
Guess the secret number between 1 and 100.

A new number has been chosen.
Enter guess:55
Too low; try again.
Enter guess:65
Too high; try again.
Enter guess: 60
You won in 3 guesses!

Play again?(Y/N) n
```

There are two methods: using global variables or not using global variables.

## Source files

- [global_variable.c](./global_variable.c)
- [no_global_variable.c](./no_global_variable.c)
