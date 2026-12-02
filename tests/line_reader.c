#include <stdio.h>

int read_line(char str[], int read_num);

int main(void)
{
    char word[5];
    int len = read_line(word, sizeof word - 1);
    printf("%d:%s\n", len, word);
    return 0;
}
