//Number guessing game

#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main() {
    int number, guess, attempts = 0, maxAttempts;

    srand(time(0));
    number = rand() % 100 + 1;

    printf("Enter maximum number of attempts: ");
    scanf("%d", &maxAttempts);

    printf("Guess the number between 1 and 100:\n");

    while(attempts < maxAttempts) {
        printf("Enter your guess: ");
        scanf("%d", &guess);
        attempts++;

        if(guess == number) {
            printf("Congratulations! You guessed the number in %d attempts.\n", attempts);
            break;
        } 
        else if(guess < number) {
            printf("Too low! Try again.\n");
        } 
        else {
            printf("Too high! Try again.\n");
        }
    }

    if(guess != number) {
        printf("Sorry! The number was %d\n", number);
    }

    return 0;
}

