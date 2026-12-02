# Classify a poker hand

[简体中文](./readme.md)

The program is written to read and classify playing cards. Each card has a suit (diamond, club, red suit, and spade) and a rank (2, 3, 4, 5, 6, 7, 8, 9, T, J, Q, K, and A). No jokers are allowed, and A is assumed to be the highest rank. A set of 5 cards is then classified into one of the following categories (listed in order of preference).

- Straight sequence (sequential and of the same color)
- Four cards with the same rank
- A gourd consists of 3 cards of the same rank and 2 cards of another rank.
- Same suit (5 cards of the same suit)
- A suit consists of 5 cards with consecutive ranks.
- Three cards with consecutive ranks
- Two pairs
- A pair of (2 cards of the same rank)
- Other cards

If a set of cards can be divided into two or more categories, the program will choose the best one.

For easier input, the ranks and suits of the cards are simplified as follows:

- Ranges: 2, 3, 4, 5, 6, 7, 8, 9, T, J, Q, K, A
- Color: c d h s

If the user enters an invalid card or the same card twice, the program ignores the card and generates an error message, then asks for another card. If the input is 0 instead of a card, the program will terminate.

The interaction with the program is as follows:

```c
Enter a card : 2s
Enter a card : 5s
Enter a card : 4s
Enter a card : 3s
Enter a card : 6s
Straight flush

Enter a card : 8c
Enter a card : as
Enter a card : 8c
Duplicated card; ignored.
Enter a card : 7c
Enter a card : ad
Enter a card : 3h
Pair

Enter a card : 6s
Enter a card : d2
Bad card; ignored.
Enter a card : 2d
Enter a card : 9c
Enter a card : 4h
Enter a card : ts
High card

Enter a card: 0
```

## Source files

- [main.c](./main.c)
