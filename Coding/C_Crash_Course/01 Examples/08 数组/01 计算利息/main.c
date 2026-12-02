#include<stdio.h>

#define NUM_RATES (int)sizeof(value) / sizeof(value[0])
#define INITIAL_BALANCE 100.00


int main(void) {

	int rate;
	int year;
	double value[5];

	printf("Enter intrest rate: ");
	scanf("%d", &rate);
	printf("Enter number of years: ");
	scanf("%d", &year);

	printf("\nYears");
	for (int i = 0; i < NUM_RATES; i++) {
		printf("%7d%%", rate + i);
		value[i] = INITIAL_BALANCE; // Initialize an empty address book.
	}
	printf("\n");

	for (int i = 0; i < year; i++) {
		printf("%3d   ", i); // Pad the heading to align it with the values below.
		for (int j = 0; j < NUM_RATES; j++) {
			value[j] += value[j] * (rate + j) / 100; // Use the same rate for this column in every row.
			printf("%8.2f", value[j]);
		}
		printf("\n");
	}

	return 0;
}
