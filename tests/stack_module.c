#include "stack.h"
#include <stdio.h>

int main(void)
{
    if (!is_empty())
        return 1;
    push(4);
    push(7);
    if (pop() != 7 || pop() != 4 || !is_empty())
        return 1;
    push(12);
    make_empty();
    if (!is_empty())
        return 1;
    puts("stack module: LIFO and clear");
    return 0;
}
