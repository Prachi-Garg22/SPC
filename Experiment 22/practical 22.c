#include <stdio.h>
int main() {
    // --- PART 1: Student Marks Analysis using 1D Array ---
    int n, i, j;
    printf("Enter the number of students: ");
    scanf("%d", &n);
    float marks[n], total = 0, avg, highest, lowest;
    printf("Enter marks for %d students:\n", n);
    for (i = 0; i < n; i++) {
        printf("Student %d: ", i + 1);
        scanf("%f", &marks[i]);
        total += marks[i];
    }
    highest = marks[0];
    lowest = marks[0];
    for (i = 1; i < n; i++) {
        if (marks[i] > highest) {
            highest = marks[i];
        }
        if (marks[i] < lowest) {
            lowest = marks[i];
        }
    }
    avg = total / n;
    printf("\n--- Student Marks Summary ---\n");
    printf("Total Marks   : %.2f\n", total);
    printf("Average Marks : %.2f\n", avg);
    printf("Highest Marks : %.2f\n", highest);
    printf("Lowest Marks  : %.2f\n", lowest);

    // --- PART 2: Matrix Addition using 2D Array ---
    int rows, cols;
    printf("\n--- Matrix Addition ---\n");
    printf("Enter number of rows and columns: ");
    scanf("%d %d", &rows, &cols);
    int matA[rows][cols], matB[rows][cols], sum[rows][cols];
    printf("Enter elements of Matrix A:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            scanf("%d", &matA[i][j]);
        }
    }
    printf("Enter elements of Matrix B:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            scanf("%d", &matB[i][j]);
        }
    }
    // Adding both matrices
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            sum[i][j] = matA[i][j] + matB[i][j];
        }
    }
    printf("Resultant Matrix (A + B):\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf("%d\t", sum[i][j]);
        }
        printf("\n");
    }
    return 0;
}
