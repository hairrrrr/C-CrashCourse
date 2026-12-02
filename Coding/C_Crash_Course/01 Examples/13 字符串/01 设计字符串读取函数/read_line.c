#include <stdio.h>

int read_line(char str[], int read_num) {
	
	int ch, i = 0;

	while ((ch = getchar()) != '\n' && ch != EOF) {
		// After read_num characters, consume the rest of the line without storing it.
		if (i < read_num)
			str[i++] = ch;
	}
    
	str[i] = '\0';
	
	return i;
}

// Keep getchar's result in an int so it can represent EOF as well as every input byte.
