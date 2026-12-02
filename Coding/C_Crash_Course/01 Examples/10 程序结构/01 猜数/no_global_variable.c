#include<stdio.h>
#include<stdlib.h>
#include<time.h>

#define MAX_NUMBER 100

int generate_secret_number();// Choose a random secret number.
void read_guesses(int secret_number); // Read guesses and report how they compare with the secret number.

int main(void) {

	char command;
	int secret_number;

	printf("Guess the secret number between 1 and 100.\n");
	
	do {
		secret_number = generate_secret_number();
		printf("A new number has been chosen.\n");
		read_guesses(secret_number);
		printf("Play again?(Y/N)");
		if (scanf(" %c", &command) != 1)
			break;
		printf("\n");
	} while (command == 'y' || command == 'Y');

	return 0;
}


int generate_secret_number() {

	srand((unsigned)time(NULL));

	int secret_number = rand() % MAX_NUMBER + 1;

	return secret_number;
}

void read_guesses(int secret_number) {

	int guess, count = 0;

	for (;;) {
		printf("Enter guess: ");
		if (scanf("%d", &guess) != 1)
			return;
		count++;
		if (guess > secret_number) {
			printf("Too high; try again\n");
		}
		else if (guess < secret_number) {
			printf("Too low; try again.\n");
		}
		else {
			printf("You won in %d guesses!\n\n", count);
			return;
		}
	}
}

