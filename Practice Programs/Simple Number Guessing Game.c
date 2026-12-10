#include <stdio.h>

int main() {
    int guess, secret = 7;
    printf("Guess a number between 1 and 10: ");
    scanf("%d", &guess);

    if (guess == secret) {
        printf("Correct! You guessed the number.\n");
    } else if (guess > secret) {
        printf("Too high! Try a smaller number.\n");
    } else {
        printf("Too low! Try a larger number.\n");
    }
    return 0;
}
