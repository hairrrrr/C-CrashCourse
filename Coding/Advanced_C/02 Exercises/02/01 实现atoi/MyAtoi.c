#define _CRT_SECURE_NO_WARNINGS 1

// Implement an integer conversion exercise.
// ElementType atoi( const char *str );
// Convert an integer represented in the byte string pointed to by str.

// The library conversion skips leading whitespace and reads the longest valid integer prefix.

// An optional plus or minus sign may precede the digits.
// Decimal digits follow the optional sign.

#include<stdio.h>
#include<stdlib.h>

#define MAXSIZE 100

typedef long long ElementType;

ElementType MyAtoi(const char* str);
ElementType StrToNum(int numbers[], int size);

int main(void) {

	char str[MAXSIZE];
	ElementType NumInStr;

	scanf("%s", str);
	
	NumInStr = MyAtoi(str);
	
	printf("%lld\n", NumInStr);// Use a printf conversion that matches the wider integer type.

	return 0;
}

ElementType MyAtoi(const char* str) {

	ElementType ret = 0;
	int isFirstNumber = 1;
	int flg = 1;
	int numbers[MAXSIZE];
	int size = 0;

	while (*str != '\0') {
		
		if (*str >= '0' && *str <= '9') {
			// When the first digit is found, check whether a minus sign immediately precedes it.
			if (isFirstNumber) {
				if (*(str - 1) == '-')
					flg = -1;
				isFirstNumber = 0;
			}
			// Store the numerical value of each digit before applying its positional weight.
			numbers[size++] = *str - '0';// Subtract the value of '0' to convert a decimal digit character to its value.
		}
		++str;
	}

	ret = StrToNum(numbers, size);

	return (flg * ret);
}

ElementType StrToNum(int numbers[], int size) {

	ElementType ret = 0;
	ElementType weight = 1;
	int i;

	for (i = size - 1; i >= 0; i--) {
		ret += numbers[i] * weight;
		weight *= 10;
	}

	return ret;
}

