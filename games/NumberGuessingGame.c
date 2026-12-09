/*
 * Number Guessing Game — guess the secret number (1 to 100).
 * The game hints "too high" / "too less" and counts valid attempts.
 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    int number, guess = 0, attempt = 0;

    srand((unsigned int)time(0));
    number = rand() % 100 + 1;

    printf("Guess the number (1 to 100):\n");

    for (;;) {
        if (scanf("%d", &guess) != 1) {
            int c;
            while ((c = getchar()) != '\n' && c != EOF) {}
            printf("Please enter a valid number (1 to 100).\n");
            continue;
        }
        if (guess < 1 || guess > 100) {
            printf("Out of range! Guess between 1 and 100.\n");
            continue;
        }
        attempt++;

        if (guess > number) {
            printf("too high!\n");
        } else if (guess < number) {
            printf("too less!\n");
        } else {
            printf("Correct guess! You got it in %d attempt%s.\n",
                   attempt, attempt == 1 ? "" : "s");
            break;
        }
    }

    return 0;
}
