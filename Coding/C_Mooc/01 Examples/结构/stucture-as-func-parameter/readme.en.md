# Pass a date structure to compute the next day

[简体中文](./readme.md)

## Using structures as function parameters
**Tomorrow's Date:**
*Write a program: Input today's date, and calculate tomorrow's date.*

It seems simple, but there is actually a bit of trickery involved.

Given the following four special dates, you can think about it.

>2020 - 1 -31
>
>2020 - 11 - 31
>
>2020 - 12 - 31
>
>2000 - 2 - 28

## Use sturcture itself as a function's parameter
it's not an efficient way

>K & R said (p.131 )
>"if a large structure is to be passed to a function,
>in is generally more efficent to pass a pointer than to copy the whole structure"

## Source files

- [main.c](./main.c)
