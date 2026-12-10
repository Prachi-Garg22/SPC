#include <stdio.h>
int main() {
    int rows = 6, cols = 6;

    // Outer loop for rows
    for (int i = 1; i <= rows; i++) {
        // Inner loop for columns
        for (int j = 1; j <= cols; j++) {
            printf("%d\t", i * j);
        }
        printf("\n"); // Move to the next line after each row
    }

    return 0;
}
