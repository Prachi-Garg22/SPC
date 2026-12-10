#include <stdio.h>
int main() {
    int i, j, rows = 6;

    printf("a) Right-angled Triangle (Left-aligned):\n");
    for(i = 1; i <= rows; i++) {
        for(j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }

    printf("\nb) Right-angled Triangle (Right-aligned):\n");
    for(i = 1; i <= rows; i++) {
        // Printing spaces
        for(j = 1; j <= (rows - i); j++) {
            printf("  ");
        }
        // Printing asterisks
        for(j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }
     return 0;
}
