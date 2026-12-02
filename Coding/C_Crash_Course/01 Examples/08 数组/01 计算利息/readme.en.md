# Tabulate compound interest

[简体中文](./readme.md)

Write a program that displays a table. This table shows the value of a $100 investment over several years at different interest rates. The user enters the interest rate and the number of years of investment. The total value of the investment is calculated once a year, and the table will show the total value of the investment at the entered interest rate and the next 4 higher interest rates. The program session is as follows:

```c
Enter intrest rate: 6
Enter number of years: 2

Years    6%      7%      8%      9%     10%
  1    106.00  107.00  108.00  109.00  110.00
  2    112.36  114.49  116.64  118.81  121.00
```

The first line is displayed using the for statement.

When calculating the value for the first year, we store the results in an array, and then use the results from the array to continue calculating the value for the next year.

In this process, we will need two for statements, one to control the year, and another to control different interest rates.

## Source files

- [main.c](./main.c)
