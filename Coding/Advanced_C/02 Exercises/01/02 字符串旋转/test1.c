#include<stdio.h>
#include<string.h>
#include<assert.h>

int strJudge(const char* str1, const char* str2) {

	char* str2_start = (char*)str2;

	// Both strings must have valid addresses.
	assert(str1 != NULL && str2 != NULL);

	// A one-character rotation needs no further comparison.
	assert(strlen(str1) != 1);
	
	// Rotations have equal lengths.
	if (!(strlen(str1) == strlen(str2)))
		return 0;

	// Locate the first character of str1 in str2.
	while (*str2) {
		if (*str2 == *str1) {
			++str1;// Continue with the next character after the initial match.
			break;
		}

		++str2;
	}
	// Return zero if no match is found.
	if (*str2 == '\0')
		return 0;

	while (*str1) {
		
		++str2;

		if (*str2 == '\0')
			str2 = str2_start;
		
		if (!(*str2 == *str1))
			return 0;

		++str1;
	
	}

	return 1;
}

int main(void) {

	char str1[100];
	char str2[100];

	printf("Enter two strings: ");
	scanf("%s %s", str1, str2);

	if (strJudge(str1, str2))
		printf("Yes\n");
	else
		printf("No\n");

	return 0;
}
