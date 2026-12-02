#include <stdlib.h>
/*
 * Classifying a poker hand.
 *				1. Start with an empty deck bitmap and mark each card as it enters the hand to detect duplicates.
 *				2. Count cards by rank and by suit so the classification can use their frequencies.
 *				3. Derive the hand category from a flush, straight, four of a kind, three of a kind, and the number of pairs.
 *
 * Data and responsibilities.
 *			The implementation needs three arrays and five classification fields.
 *			A structure can return related results together. Output parameters are another option.
 *			Global variables would also make this state accessible to several functions.
 *			Shared mutable state makes the functions harder to reuse independently.
 *			A structure keeps related hand information together.
 *			
 *			Four possible designs follow.
 *			1. Share the state through global variables.
 *			2. Pass pointers to the relevant state.
 *			3. Combine classification and printing in one function.
 *			4. Group the state in structures.
 *
 *			This version uses structures to keep input, analysis, and presentation separate.
 *			The classification rules also apply to an implementation using global variables.
 */

#include<stdio.h>
#include<stdbool.h>

#define RANK 13
#define SUIT 4
#define CARD 5

typedef struct CardType {
	bool flush; // Flush.
	bool straight; // Straight.
	bool four; // Four of a kind.
	bool three; // Three of a kind.
	int pair; // Pairs.
	// Zero, one, or two distinct pairs.
	bool cardInHand[SUIT][RANK]; // Check whether the hand already contains this card.
	int numRank[RANK]; // Number of cards of each rank.
	int numSuit[SUIT]; // Number of cards in each suit.
}CardType;


void initCardType(CardType* card); // Initialize an empty address book.
void readCard(CardType* card); // Read the hand.
void analyseCard(CardType* card); // Classify the hand.
void printResult(CardType* card); // Print the classification.

int main(void) {

	CardType card;
	
	for (; ;) {
		initCardType(&card);
		readCard(&card);
		analyseCard(&card);
		printResult(&card);
	}

	return 0;
}


void initCardType(CardType* card) {

	card->flush = false;
	card->straight = false;
	card->four = false;
	card->three = false;
	card->pair = 0;

	int i, j;

	for (i = 0; i < SUIT; i++) {
		card->numSuit[i] = 0;
		for (j = 0; j < RANK; j++) {
			card->cardInHand[i][j] = false;
		}
	}

	for (i = 0; i < RANK; i++) {
		card->numRank[i] = 0;
	}

}


void readCard(CardType* card) {

	int card_read = CARD, rank, suit;
	bool bad_card;
	char ch;

	while (card_read) {
		
		bad_card = false; // Reset the invalid-card flag before reading the next card.

		printf("Enter a card : ");
		
		// Decode the rank.
		ch = getchar();
		switch (ch) {
			case '0':			exit(0); break;
			case '2':		   rank = 0; break;
			case '3':		   rank = 1; break;
			case '4':		   rank = 2; break;
			case '5':		   rank = 3; break;
			case '6':		   rank = 4; break;
			case '7':		   rank = 5; break;
			case '8':		   rank = 6; break;
			case '9':		   rank = 7; break;
			case 't':case 'T': rank = 8; break;
			case 'j':case 'J': rank = 9; break;
			case 'q':case 'Q': rank = 10; break;
			case 'k':case 'K': rank = 11; break;
			case 'a':case 'A': rank = 12; break;
			default:bad_card = true; break;
		}

		ch = getchar();
		switch (ch) {
			case 'c': case 'C': suit = 0; break;
			case 'd': case 'D': suit = 1; break;
			case 'h': case 'H': suit = 2; break;
			case 's': case 'S': suit = 3; break;
			default: bad_card = true; break;
		}
		
		// Validate the rest of the input line.
		// Reject extra characters after the two-character card code.
		while ((ch = getchar()) != '\n') {
			if (ch != ' ')
				bad_card = true;
		}

		if (bad_card)
			printf("Bad card; ignored.\n");
		else if (card->cardInHand[suit][rank])
			printf("Duplicated card; ignored.\n");
		else {
			++card->numRank[rank];
			++card->numSuit[suit];
			card->cardInHand[suit][rank] = true;
			card_read--;
		}
	}
}

void analyseCard(CardType* card) {

	int i, count;

	// A flush has five cards of the same suit.
	for (i = 0; i < SUIT; i++) {
		if (card->numSuit[i] == 5)
			card->flush = true;
	}
	
	// Check the sequence of occupied ranks.
	// A straight has five consecutive ranks with no gap.
	
	i = 0;
	// Find the first occupied rank.
	while (card->numRank[i] == 0)
		i++;
	count = 0;
	for (; i < RANK && card->numRank[i] != 0; i++) {
		count++;
	}
	// A straight must contain all five ranks.
	if (count == CARD) {
		card->straight = true;
		return; // Five distinct ranks cannot form a pair.
	}

	for (i = 0; i < RANK; i++) {
		if (card->numRank[i] == 4)
			card->four = true;
		if (card->numRank[i] == 3)
			card->three = true;
		if (card->numRank[i] == 2)
			++card->pair;
	}
	
}

void printResult(CardType* card) {

	if (card->flush && card->straight)
		printf("Stright flush\n");
	else if (card->four)
		printf("Four of a kind\n");
	else if (card->three && card->pair == 1)
		printf("Full house\n");
	else if (card->flush)
		printf("flush\n");
	else if (card->straight)
		printf("straight\n");
	else if (card->three)
		printf("Three of a kind\n");
	else if (card->pair == 2)
		printf("Two pairs\n");
	else if (card->pair == 1)
		printf("pair\n");
	else
		printf("High card\n");
	
	printf("\n\n");
}
