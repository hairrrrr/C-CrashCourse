// #### 7. Determine the rankings
//
// Five divers each make two predictions about the final rankings.
//
// A predicts B second and A third.
//
// B predicts B second and E fourth.
//
// C predicts C first and D second.
//
// D predicts C last and D third.
//
// E predicts E fourth and A first.
//
// Exactly one prediction per diver is correct. Determine the final rankings.

#include<stdio.h>

int main(void) {

	int a, b, c, d, e;

	for (a = 1; a <= 5; a++) {
		for (b = 1; b <= 5; b++) {
			for (c = 1; c <= 5; c++) {
				for (d = 1; d <= 5; d++) {
					for (e = 1; e <= 5; e++) {
						// Each pair of statements contains exactly one true prediction.
						if (((b == 2) + (a == 3)) == 1
							&& ((b == 2) + (e == 4)) == 1
							&& ((c == 1) + (d == 2)) == 1
							&& ((c == 5) + (d == 3)) == 1
							&& ((e == 4) + (a == 1)) == 1) {
							
							// Each rank belongs to a single diver.
							if (a * b * c * d * e == 120)
								printf("A 的名次：%d\nB 的名次：%d\nC 的名次：%d\nD 的名次：%d\nE 的名次：%d\n", a, b, c, d, e);
						}

					}
				}
			}
		}
	}

	return 0;
}

