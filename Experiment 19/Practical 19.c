#include <stdio.h>
int checkPrime(int n) {
    int j;
    if (n <= 1) {
        return 0; // Not prime
    }
    for (j = 2; j <= n / 2; ++j) {
        if (n % j == 0) {
            return 0; // Not prime
        }
    }
    return 1; // Prime
}
int main() {
    int low, high, i;

    printf("Enter two numbers (intervals): ");
    scanf("%d %d", &low, &high);
    printf("Prime numbers between %d and %d are: ", low, high);
    for (i = low + 1; i < high; ++i) {
        if (checkPrime(i) == 1) {
            printf("%d ", i);
        }
    }
    printf("\n");
    return 0;
}
