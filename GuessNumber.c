#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int secretNumber, guess, attempt = 0;

    srand(time(0));
    secretNumber = rand() % 100 + 1; // NUMBER 1-100
    printf("=== GUESS THE NUMBER ===\n");
    printf("Ive choosen a number between 1 - 100.\n");
    printf("Guess the number!\n\n");

    do {
        printf("Insert your guess: ");
        scanf("%d", &guess);
        attempt++;

        if (guess > secretNumber) {
            printf("Too big!\n");
        } else if (guess < secretNumber) {
            printf("Too small!\n");
        } else {
            printf("Congratulation, you have guessed the number in %d tries.\n", attempt);
        }
    } while (guess != secretNumber);

    return 0;
}
