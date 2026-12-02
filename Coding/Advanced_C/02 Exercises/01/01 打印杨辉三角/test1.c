#include<stdio.h>

#define HEIGHT 10 // Use ten rows of Pascal's triangle.

int main(void) {

	int YHtrangle[HEIGHT][HEIGHT] = { 0 };
	int i, j;

	// Compute Pascal's triangle.
	for (i = 0; i < HEIGHT; i++) {

		YHtrangle[i][0] = 1;// Each row starts with one.
		YHtrangle[i][i] = 1;// Each row ends with one.
		// Interior values first appear in the third row, at index 2.
		for (j = 1; j < i; j++)
			YHtrangle[i][j] = YHtrangle[i - 1][j - 1] + YHtrangle[i - 1][j];// For example, the middle value 2 is the sum of the two ones above it.
	}

	// Print Pascal's triangle.
	for (i = 0; i < HEIGHT; i++) {
		for (j = 0; j <= i; j++) {
			printf("%d	", YHtrangle[i][j]);
		}
		printf("\n");
	}

	return 0;
}