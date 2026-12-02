// #### 6. Logic puzzle with four suspects
//
// The suspects make these four statements.
//
//
//
// A says, "It was not me."
//
// B says, "It was C."
//
// C says, "It was D."
//
// D says, "C is lying."
//
// Three statements are true and one is false.
//
//
//
// Determine which suspect satisfies these conditions.

#include<stdio.h>

int main(void) {

	int i, murder;
	
	// Try each possible suspect.

	for (murder = 'A'; murder <= 'D'; murder++) {
		// The four Boolean results must sum to three.
		if (((murder != 'A') + (murder == 'C') + (murder == 'D') + (murder != 'D')) == 3 )
			
			printf("murder is %c\n", murder);
	}

	return 0;
}
