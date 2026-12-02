#include<stdio.h>
#include<string.h>
#include<stdlib.h>

#define MAX_REMIND 50
#define MSG_LEN 100


int read_line(char str[], int read_num);

int main(void) {
	
	char* reminders[MAX_REMIND]; // Pointers to the dynamically allocated reminders.
	char day_str[3];// Day of the month formatted as text.
	char msg_str[MSG_LEN + 1]; // Text of the reminder being entered.
	int day, num_remind = 0; // Day number and current reminder count.
	int i, j;


	for (;;) {

		if (num_remind == MAX_REMIND) {
			printf("-- No space left --\n");
			break;
		}

		printf("Enter day and reminder:");

		scanf("%2d", &day); // Read at most two digits for the day of the month.

		if (day == 0)
			break;

		sprintf(day_str, "%2d", day); // Format the day in two right-aligned columns so the date prefixes sort consistently.
		read_line(msg_str, MSG_LEN);
		

		// Find the insertion position for this reminder.
		for (i = 0; i < num_remind; i++) {
			// The new reminder belongs before the current entry.
			if (strcmp(day_str, reminders[i]) < 0)
				break;
		}
		
		// Insert the reminder at its sorted position.
		for (j = num_remind; j > i; j--) {
			reminders[j] = reminders[j - 1]; // change
		}

		reminders[i] = (char*)malloc(sizeof(msg_str) + sizeof(day_str) + 1); // change
		
		// change																	 
		if (reminders[i] == NULL) {
			printf("-- No space left --\n");
			break;
		}
	
		strcpy(reminders[i], day_str);
		strcat(reminders[i], msg_str);// The appended text begins at the terminator copied from day_str.

		num_remind++;
	}

	printf("Day Reminder: \n");
	for (i = 0; i < num_remind; i++)
		printf("%s\n", reminders[i]);


	return 0;
}


int read_line(char str[], int read_num) {

	int ch, count = 0;

	while ((ch = getchar()) != '\n') {
		if (count < read_num) {
			str[count++] = ch;
		}
	}

	str[count] = '\0';

	return count;
}
