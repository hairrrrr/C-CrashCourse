// #### 4. Search a row- and column-sorted matrix
//
// Find a target in a matrix whose rows and columns are individually sorted in ascending order.
//
//
//
// Use fewer comparisons than a full scan of all cells.
//
// The reference article illustrates the corner-search algorithm. [Walkthrough](https://blog.csdn.net/sgbfblog/article/details/7745450?depth_1-utm_source=distribute.pc_relevant_right.none-task&utm_source=distribute.pc_relevant_right.none-task)


#include<stdio.h>
#include<assert.h>

#define ROW 3
#define COL 3

void printArr(int arr[ROW][COL]);
int searchYangMatrix(int arr[ROW][COL], int row, int col, int target, int position[2]);

int main(void) {

	int target;
	int position[2] = {-1, -1};// Coordinates of the matching value.

	// The entries need not form one sorted sequence in row-major order.
	int arr[ROW][COL] = {
		{1, 3, 5},
		{2, 4, 6},
		{7, 8, 9},
	};

	printArr(arr);

	printf("Enter a target: ");
	scanf("%d", &target);

	if (searchYangMatrix(arr, ROW, COL, target, position))
		printf("%d is found!The position in the matrix is as follow:(%d, %d)\n", target, position[0], position[1]);
	else
		printf("Not Found!\n");


	return 0;
}

void printArr(int arr[ROW][COL]) {

	int i, j;

	for (i = 0; i < ROW; i++) {
		for (j = 0; j < COL; j++)
			printf("%d	", arr[i][j]);
		printf("\n");
	}

}

int searchYangMatrix(int arr[ROW][COL], int row, int col, int target, int position[2]) {

	assert(arr != NULL);

	// Start at the upper-right corner.
	int i = 0;
	int j = col - 1;

	while (i < row && j >= 0) {

		// If the target is larger than this row's largest candidate, discard the row.
		if (target > arr[i][j])
			i++;
		// If the target is smaller than this column's smallest candidate, discard the column.
		else if (target < arr[i][j])
			j--;
		else {
			position[0] = j;// The horizontal coordinate is the zero-based column index.
			position[1] = row - 1 - i;// Count the vertical coordinate from the bottom using row - 1 - i.
			return 1;
		}

	}

	return 0;
	
}
