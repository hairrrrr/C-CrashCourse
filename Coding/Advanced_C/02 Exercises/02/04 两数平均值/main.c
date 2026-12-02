#define _CRT_SECURE_NO_WARNINGS 1

// This exercise revisits three ways of finding an average.
// The familiar formula has an important limitation in integer arithmetic.
// Trying the alternatives on small inputs makes the differences easier to remember.
 // The bitwise version is easiest to understand by tracing individual bits.

// Work through each calculation with the same two integers.

#include<stdio.h>

int main(void) {

	int a = 10;
	int b = 11;
	double aver;
	int Aver;

	// Method 1 adds the values and divides by two. The sum can overflow a signed int.

	
	
	// Method 2 works with the difference between the values.

	// Identify the larger and smaller inputs.
	int max = a > b ? a : b;
	int min = a < b ? a : b;

	// Move halfway down from the larger value or halfway up from the smaller one.
	aver = max - (max - min) / 2.0;
	
	// Use floating-point division to retain a possible half unit.
	printf("%.2f\n", aver);



	// Method 3 calculates the integer result with bitwise operations.
	
	Aver = (a & b) + ((a ^ b) >> 1);
	printf("%d\n", Aver);
	
	// a & b keeps the positions that are set in both operands.
	// For instance, two identical inputs of 2 have an average of 2.
	// a ^ b selects the differing bits. Halving their value gives their contribution to the mean.
	// This decomposition uses the place values of binary digits.
	// For the nonnegative inputs here, the right shift discards a fractional half.
	// Reference article: https://blog.csdn.net/weixin_43214609/article/details/83547313?depth_1-utm_source=distribute.pc_relevant.none-task&utm_source=distribute.pc_relevant.none-task

	return 0;
}

