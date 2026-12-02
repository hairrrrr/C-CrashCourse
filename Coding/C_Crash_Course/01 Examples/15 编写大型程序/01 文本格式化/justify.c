#define _CRT_SECURE_NO_WARNINGS 1

#include<stdio.h>
#include<string.h>
#include"word.h"
#include"line.h"

#define MAX_WORD_LEN 20  // Maximum retained word length.

int main(void) {

	char word[MAX_WORD_LEN + 2];
	int word_len;

	clear_line();
	for (;;) {
		// Read one extra character to detect a word longer than the 20-character limit.
		read_word(word, MAX_WORD_LEN + 1);
		word_len = strlen(word);
		if (word_len == 0) {
			flush_line();
			return 0;
		}
		// Mark words that exceed the length limit.
		if (word_len > MAX_WORD_LEN)
			word[MAX_WORD_LEN] = '*';
		// Allow one column for a space after the preceding word.
		// If the word will not fit, write the completed line and reset the buffer.
		if (word_len + 1 > space_remaining()) {
			write_line();
			clear_line();
		}
		add_word(word);
	}

	return 0;
}
