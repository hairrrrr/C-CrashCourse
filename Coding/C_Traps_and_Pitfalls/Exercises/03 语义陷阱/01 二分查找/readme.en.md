# Binary search

[简体中文](./readme.md)

Search for a value in an integer array arranged in ascending order. If the value is found, return the address of the matching element; if not found, return `NULL`. Equal elements can have multiple occurrences; any one of them can be returned.

Refer to [Three Implementations](./bsearch.c) to see how the upper bound is updated when continuing the search to the left.

| Implementation | Undefined interval to be checked | When the midpoint is greater than the target. |
| --- | --- | --- |
| `search_half_open` | Index: `[lo, hi)`. | `hi = mid` |
| `search_by_pointer` | Pointer, `[lo, hi)` | `hi = mid` |
| `search_closed` | Index: `[lo, hi]`. | `hi = mid - 1` |

In this directory, use GCC to compile and run the same set of boundary test cases. Execute the following two lines in Windows PowerShell.

```powershell
gcc -std=c11 -Wall -Wextra -pedantic bsearch.c bsearch_test.c -o search_test.exe
.\search_test.exe
```

The expected output is `3 search variants passed 10 cases each`. Try to manually trace a closed interval that contains only one element and is smaller than the target. Observe how the upper bound crosses the lower bound.

## Source files

- [bsearch.c](./bsearch.c)
- [bsearch.h](./bsearch.h)
- [bsearch_test.c](./bsearch_test.c)
