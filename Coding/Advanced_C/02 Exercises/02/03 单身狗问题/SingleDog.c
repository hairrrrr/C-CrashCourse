#define _CRT_SECURE_NO_WARNINGS 1

// Find values that occur only once.
// 1. Find the one unpaired value when every other element occurs twice.
// 2. Find both unpaired values when all remaining elements occur twice.

// Both exercises use bitwise XOR.
// Two equal values cancel when XORed together.
// In the average exercise, XOR identified the positions where two inputs differed.


#include<stdio.h>

int FindOneSingleDog(int arr[], int size) {

	int Dog = arr[0];

	for (int i = 1; i < size; i++) {
		Dog = Dog ^ arr[i];
	}

	return Dog;
}

void FindTwoSingleDog(int arr[], int size, int* Dog1, int* Dog2) {
	
	int rst = arr[0];
	int leftPos = 0;

	for (int i = 1; i < size; i++) {
		rst = rst ^ arr[i];
	}
	// After cancellation, rst equals Dog1 XOR Dog2 and must have a set bit.
	
	// Find a bit that differs between the two unpaired values.
	for (leftPos = 0; leftPos < 32; leftPos++) {
		if ((rst & (1 << leftPos)) == 1) {
			break;
		}
	}

	// Partition the elements according to the bit at leftPos.
	// Each group contains one unpaired value. XOR the elements of each group to recover it.
	
	*Dog1 = 0;
	*Dog2 = 0;

	for (int i = 0; i < size; i++) {
		// The group with a set bit at leftPos.
		if ((arr[i] & (1 << leftPos)) == 1) {
			*Dog1 = *Dog1 ^ arr[i];
		}
		else {
			*Dog2 = *Dog2 ^ arr[i];
		}
	}


}

int main(void) {

	int arr1[] = { 1, 2, 3, 4, 1, 2, 3 };
	int size1 = sizeof(arr1) / sizeof(arr1[0]);
	int Dog;
	
	int arr2[] = { 1, 1, 2, 2, 3, 4 };
	int size2 = sizeof(arr2) / sizeof(arr2[0]);
	int Dog1, Dog2;

	Dog = FindOneSingleDog(arr1, size1);

	FindTwoSingleDog(arr2, size2, &Dog1, &Dog2);

	return 0;
}

