# Deal a hand of cards

[简体中文](./readme.md)

The following program illustrates the usage of two-dimensional arrays and constant arrays.

**Requirements.**

The program is responsible for dealing a deck of standard cards. Each standard card is assigned a suit (Clubs, Diamonds, Hearts, Spades) and a point value (2 to 10, J, Q, K, A). The user needs to specify how many cards should be dealt.

```c
Enter number of cards in hand: 5
Your card(s): S8  SA  D7  H8  SK
```

Program description for **:**

- Create two constant arrays, each containing 4 colors and 13 points respectively.

- The program needs to be able to generate random numbers. We need three functions:

  time <time.h>

  srand <stdlib.h>

  rand <stdlib.h>

  These functions work together. The [number-guessing example](../../../../../content/c-games/猜数字.en.md) shows how to seed the generator with the current time and then draw a number.

- The generated random numbers must be between 0 ~ 3 and 0 ~ 13:

  Just set `rand() % 4`, and the random number will be between 0 and 3. The same applies to the other case.

- The two cards obtained cannot be the same. Create an array of bool types, initializing it to false at the beginning. After obtaining two random numbers, if the corresponding value of the array is false, set that element to true and "give" the card to the user; otherwise, generate new random numbers.

## Source files

- [main.c](./main.c)
