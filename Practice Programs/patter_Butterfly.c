#include <stdio.h>

int main() {
    int n = 5;

    // Upper half of the butterfly
    for (int i = 1; i <= n; i++) {
        // Left wing stars
        for (int j = 1; j <= i; j++) {
            printf("* ");
        }
        // Spaces in the middle
        for (int j = 1; j <= 2 * (n - i); j++) {
            printf("  ");
        }
        // Right wing stars
        for (int j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }

    // Lower half of the butterfly
    for (int i = n-1; i >= 1; i--) {
        // Left wing stars
        for (int j = 1; j <= i; j++) {
            printf("* ");
        }
        // Spaces in the middle
        for (int j = 1; j <= 2 * (n - i); j++) {
            printf("  ");
        }
        // Right wing stars
        for (int j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}
