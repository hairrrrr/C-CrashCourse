#define _CRT_SECURE_NO_WARNINGS 1

// A second implementation of the integer conversion exercise.
// The first version accepts inputs that the standard atoi does not parse.
// For "abc123", atoi returns zero while the first MyAtoi extracts 123.
//                            For "+-123", atoi returns zero while the first MyAtoi extracts -123.
// The first version deliberately accepts more input formats.
// This version follows the library's leading-sign convention more closely.

#include<stdio.h>
#include<stdlib.h>
#include<ctype.h>
#include<limits.h>

int MyAtoi_2(const char* str) {
	
	int flg = 1;
	int ret = 0;

	if (str == NULL || *str == '\0') {
		return 0;
	}

	// Skip leading whitespace, including spaces, tabs, newlines, and form feeds.
	while (isspace((unsigned char)*str)) {
		str++;
	}

	// Check for a leading sign.
	// Two signs in "+-123" do not form a valid integer prefix.
	// Return zero when a sign is not followed by a digit.
	if (*str == '+' || *str == '-' ) {
		
		if (str[1] == '\0') {
			return 0;
		}

		if (!isdigit((unsigned char)str[1])) {
			return 0;
		}

		if (*str == '-') {
			flg = -1;
		}
		str++;
	}

	// Accumulate the digits.
	while (*str != '\0') {
		if (isdigit((unsigned char)*str)) {
			
			// Check the limit before multiplying by ten.
			if (ret > (INT_MAX - (*str - '0')) / 10) {
				return INT_MAX;
			}
			ret = ret * 10 + (*str - '0');
			
			// MyAtoi stores the digits and later applies their place values in reverse order.
			// Multiplying the running value by ten incorporates the next digit directly.
		}
		else {
			return 0;
		}
		str++;
	}

	return ret * flg;
}

int main(void) {

	char str[100];
	int ret;

	if (scanf("%99s", str) != 1) return 1;

	ret = MyAtoi_2(str);
	
	printf("%d\n", ret);

	return 0;
}

