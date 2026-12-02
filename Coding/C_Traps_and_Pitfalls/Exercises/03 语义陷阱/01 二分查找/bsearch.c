#include "bsearch.h"

#include <stddef.h>

int *search_half_open(int *values, int n, int key)
{
    int lo = 0, hi = n;

    while (lo < hi) {
        int mid = lo + (hi - lo) / 2;
        if (values[mid] < key)
            lo = mid + 1;
        else if (values[mid] > key)
            hi = mid;
        else
            return &values[mid];
    }
    return NULL;
}

int *search_by_pointer(int *values, int n, int key)
{
    if (n <= 0)
        return NULL;

    int *lo = values, *hi = values + n;
    while (lo < hi) {
        int *mid = lo + (hi - lo) / 2;
        if (*mid < key)
            lo = mid + 1;
        else if (*mid > key)
            hi = mid;
        else
            return mid;
    }
    return NULL;
}

int *search_closed(int *values, int n, int key)
{
    if (n <= 0)
        return NULL;

    int lo = 0, hi = n - 1;
    while (lo <= hi) {
        int mid = lo + (hi - lo) / 2;
        if (values[mid] < key)
            lo = mid + 1;
        else if (values[mid] > key)
            hi = mid - 1;
        else
            return &values[mid];
    }
    return NULL;
}
