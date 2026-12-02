#include <stdio.h>
#include <string.h>

static char *MyStrncat(char *dest, const char *src, size_t count)
{
    char *end = dest + strlen(dest);
    while (count > 0 && *src) {
        *end++ = *src++;
        --count;
    }
    *end = '\0';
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
    printf("Enter maximum number of characters to append: ");
    if (scanf("%d", &count) != 1 || count < 0)
        return 1;
    size_t added = strlen(src);
    if (added > (size_t)count)
        added = (size_t)count;
    if (added >= sizeof dest - strlen(dest))
        return 1;
    puts(MyStrncat(dest, src, (size_t)count));
    return 0;
}
