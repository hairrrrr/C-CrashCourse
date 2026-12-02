#include<stdio.h>

// Cmp points to a function taking two integers and returning an integer.
typedef int(*Cmp)(int, int);

void bubbleSort(int arr[], int size, Cmp cmp);
int Asc(int x, int y);
int Desc(int x, int y);

int main(void) {

	int arr[] = { 9, 5, 2, 7 };
	int size = sizeof(arr) / sizeof(arr[0]);
	int i = 0;

	bubbleSort(arr, size, Desc);

	for (i = 0; i < size; i++) {
		printf("%d ", arr[i]);
	}

	return 0;
}

void bubbleSort(int arr[], int size, Cmp cmp) {
	
	int i, j;
	int tmp;

	for (i = 0; i < size - 1; i++) {
		for (j = 0; j < size - 1 - i; j++) {
			// Swap the two values when cmp requests it.
			if (cmp(arr[j], arr[j + 1]) == 1) {
				tmp = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = tmp;
			}
				
		}
	}

}
// Ascending order.
int Asc(int x, int y) {
	// Return one when the first value exceeds the second.
	return (x > y ? 1 : 0);
}

// Descending order.
int Desc(int x, int y) {
	return (x < y ? 1 : 0);
}
