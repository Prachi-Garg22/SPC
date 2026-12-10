#include <stdio.h>

int main() {
    float num1, num2, quotient;

    printf("Enter first number: ");
    scanf("%f", &num1);

    printf("Enter second number: ");
    scanf("%f", &num2);

    quotient = num1 / num2;

    printf("Quotient = %.2f\n", quotient);

    return 0;
}
