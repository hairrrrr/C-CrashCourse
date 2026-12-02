#include "bsearch.h"

#include <limits.h>
#include <stddef.h>
#include <stdio.h>

typedef int *(*Search)(int *, int, int);

int main(void)
{
    int values[] = {INT_MIN, -3, 0, 0, 4, 9, INT_MAX};
    Search variants[] = {search_half_open, search_by_pointer, search_closed};
    struct example {
        int n, key, first, last;
    } cases[] = {
        {0, 7, -1, -1}, {1, INT_MIN, 0, 0}, {1, 1, -1, -1},
        {7, INT_MIN, 0, 0}, {7, INT_MAX, 6, 6}, {7, 0, 2, 3},
        {7, -3, 1, 1}, {7, 4, 4, 4}, {7, 2, -1, -1}, {6, INT_MAX, -1, -1}
    };

    for (size_t v = 0; v < sizeof variants / sizeof variants[0]; ++v) {
        for (size_t c = 0; c < sizeof cases / sizeof cases[0]; ++c) {
            struct example e = cases[c];
            int *found = variants[v](e.n ? values : NULL, e.n, e.key);
            int ok = found == NULL && e.first == -1;
            for (int i = e.first; i >= 0 && i <= e.last; ++i)
                if (found == &values[i])
                    ok = 1;
            if (!ok) {
                fprintf(stderr, "variant %zu, case %zu failed\n", v + 1, c + 1);
                return 1;
            }
        }
    }
    puts("3 search variants passed 10 cases each");
    return 0;
}
