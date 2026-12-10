#include <stdio.h>
int main()
 {
    // 1. Declaration of different data types and modifiers
    int regularInt = 15;
    long longInt = 100000L;
    unsigned int positiveInt = 50U;
    float floatNum = 5.75f;
    double doubleNum = 19.99;
    char character = 'A';

    // 2. Demonstrating sizeof() operator for sizes in bytes
    printf("--- Size of Data Types (in bytes) ---\n");
    printf("Size of int: %zu bytes\n", sizeof(int));
    printf("Size of long int: %zu bytes\n", sizeof(long));
    printf("Size of float: %zu bytes\n", sizeof(float));
    printf("Size of double: %zu bytes\n", sizeof(double));
    printf("Size of char: %zu byte\n\n", sizeof(char));

    // 3. Performing Sample Arithmetic Operations
    int a = 20, b = 6;
    printf("--- Arithmetic Operations ---\n");
    printf("Variables: a = %d, b = %d\n", a, b);
    printf("Addition (a + b)      = %d\n", a + b);
    printf("Subtraction (a - b)   = %d\n", a - b);
    printf("Multiplication (a * b)= %d\n", a * b);
    printf("Division (a / b)      = %d\n", a / b);
    printf("Modulus (a %% b)      = %d\n", a % b);

    // Mixed mode arithmetic (int and float)
    float result = a + floatNum;
    printf("Mixed Addition (a + floatNum) = %.2f\n", result);

    return 0;
}
