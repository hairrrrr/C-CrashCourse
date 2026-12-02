#define _CRT_SECURE_NO_WARNINGS 1

// There are two related questions about left rotation.
// 1. Rotate a string to the left.
// 2. Decide whether one string is a rotation of another.
// The same single-step operation can solve both exercises.

#include<stdio.h>
#include<string.h>

// Implement one left rotation, then call it repeatedly for a larger rotation.

void LeftRotateOne(char str[], int size) {

	char tmp;
	int i;

	if (str == NULL)
		return;

	if (size == 1)
		return;

	// Save the first character.
	tmp = str[0];
	
	// Shift each subsequent character one position to the left.
	for (i = 1; i < size; i++) {
		str[i - 1] = str[i];
	} 

	str[size - 1] = tmp;

}

// Each one-position shift takes O(n) time, which adds up for a long string.
void LeftRotateN(char str[], int size, int n) {
	
	if (str == NULL)
		return;

	// Reduce the count modulo the length. Four shifts return ABCD to its starting position.
	for (int i = 0; i < n % size; i++) {
		LeftRotateOne(str, size);
	}
}
// Test whether str1 and str2 are rotations of each other.
int LeftRotateCmp(char str1[], char str2[]) {

	int len1 = strlen(str1);
	int len2 = strlen(str2);

	if (str1 == NULL || str2 == NULL)
		return -1;

	if (len1 != len2)
		return 0;

	// Compare with str2 at each possible rotation of str1.
	// There are len1 possible alignments, including the original one.
	// The final shift restores str1 when the search runs through a full cycle.
	for (int i = 0; i < len1; i++) {
		if (strcmp(str1, str2) == 0) {
			return 1;
		}
		LeftRotateOne(str1, len1);
	}

	return 0;
}

int main(void) {

	char str[] = "ABCD";
	char str1[] = "DABC";

	//LeftRotateOne(str, strlen(str));
	//LeftRotateN(str, strlen(str), 4);
	int a = LeftRotateCmp(str, str1);

	printf("%d", a);

	return 0;
}

