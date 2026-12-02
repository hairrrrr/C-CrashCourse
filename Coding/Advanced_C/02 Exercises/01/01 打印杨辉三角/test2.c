#include<stdio.h>

#define HEIGHT 10 // Change this parameter to select a different height.

#define ARRLEN HEIGHT + 1 

void printYH(int arr[][ARRLEN]) {

	int row, col;

	// This variant uses one-based indices and skips row and column zero.
	for (row = 1; row <= HEIGHT; row++) {

		for (col = 1; col <= row; col++) {

			if (col == 1 || col == row)
				arr[row][col] = 1;
			else
				arr[row][col] = arr[row - 1][col - 1] + arr[row - 1][col];

			// Print each value as it is computed.
			printf("%d	", arr[row][col]);
		}

		printf("\n");
	}
	// Index zero is reserved throughout this version.
}

int main(void) {

	int YHtrangle[ARRLEN][ARRLEN] = { 0 };

	printYH(YHtrangle);

	return 0;
}