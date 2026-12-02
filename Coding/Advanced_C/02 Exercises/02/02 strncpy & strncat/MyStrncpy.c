#include <stdio.h>

/* Copy exactly count bytes, padding with zeros if the source ends early. */
static char *MyStrncpy(char *dest, const char *src, size_t count)
{
    size_t i = 0;
    while (i < count && src[i] != '\0') {
        dest[i] = src[i];
        ++i;
    }
    while (i < count)
        dest[i++] = '\0';
    return dest;
}

int main(void)
{
    char dest[100], src[50];
    int count;
    printf("Enter string dest: ");
    if (scanf("%99s", dest) != 1)
        return 1;
    printf("Enter string src: ");
    if (scanf("%49s", src) != 1)
        return 1;
    printf("Enter number of characters to copy: ");
    if (scanf("%d", &count) != 1 || count < 0 || (size_t)count >= sizeof dest)
        return 1;
    MyStrncpy(dest, src, (size_t)count);
    /* The demonstration prints a string even when the copy fills its field. */
    dest[count] = '\0';
    puts(dest);
    return 0;
}
