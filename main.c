#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    int secretNumber;
    int guess = 0;
    int attempts = 0;

    srand((unsigned int)time(NULL));
    secretNumber = rand() % 100 + 1;

    printf("Welcome to the Number Guessing Game!\n");
    printf("Guess a number between 1 and 100\n");

    while (guess != secretNumber) {
        printf("\nEnter your guess: ");
        if (scanf("%d", &guess) != 1) {
            int ch;
            if (feof(stdin)) {
                fprintf(stderr, "\nError: input ended before the number was guessed.\n");
                return 1;
            }
            while ((ch = getchar()) != '\n' && ch != EOF) {
                /* discard the invalid line */
            }
            printf("Please enter a whole number between 1 and 100.\n");
            continue;
        }
        if (guess < 1 || guess > 100) {
            printf("Out of range: enter a number between 1 and 100.\n");
            continue;
        }
        attempts++;
        if (guess < secretNumber) {
            printf("Too low!\n");
        } else if (guess > secretNumber) {
            printf("Too high!\n");
        } else {
            printf("Congratulations! You guessed the number in %d attempts.\n", attempts);
        }
    }
    return 0;
}
