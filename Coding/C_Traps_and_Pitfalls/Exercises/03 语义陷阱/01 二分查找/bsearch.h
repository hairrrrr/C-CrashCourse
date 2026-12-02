#ifndef COURSE_BINARY_SEARCH_H
#define COURSE_BINARY_SEARCH_H

/* Search the first n elements of an ascending array. Return a matching
   element, or NULL if absent. An empty range need not have storage. */
int *search_half_open(int *values, int n, int key);
int *search_by_pointer(int *values, int n, int key);
int *search_closed(int *values, int n, int key);

#endif
