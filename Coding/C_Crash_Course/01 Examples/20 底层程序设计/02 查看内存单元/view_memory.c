#include <ctype.h>
#include <stdio.h>
#include <string.h>

int main(void)
{
    char text[81];
    if (!fgets(text, sizeof text, stdin))
        return ferror(stdin) ? 1 : 0;
    size_t length = strcspn(text, "\r\n");
    const unsigned char *bytes = (const unsigned char *)text;
    puts("Offset  Hex bytes                       Characters");
    for (size_t i = 0; i < length; i += 10) {
        printf("%6zu  ", i);
        for (size_t j = 0; j < 10; ++j) {
            if (i + j < length)
                printf("%02X ", (unsigned)bytes[i + j]);
            else
                fputs("   ", stdout);
        }
        putchar(' ');
        for (size_t j = i; j < length && j < i + 10; ++j)
            putchar(isprint(bytes[j]) ? bytes[j] : '.');
        putchar('\n');
    }
    return 0;
}
