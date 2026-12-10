#include <stdio.h>

long long calculateFactorial(int n);
int checkPrime(int n);
void swapNumbers(int a, int b);

// (a) Calculate Factorial
long long calculateFactorial(int n) {
    long long fact = 1;
    for (int i = 1; i <= n; ++i) {
        fact *= i;
    }
    return fact;
}

// (b) Check Prime Number (Returns 1 if prime, 0 otherwise)
int checkPrime(int n) {
    if (n <= 1) return 0;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return 0;
        }
    }
    return 1;
}

// (c) Swap Two Numbers
void swapNumbers(int a, int b) {
    int temp = a;
    a = b;
    b = temp;
    printf("After swapping (inside function): a = %d, b = %d\n", a, b);
}

int main() {
    int choice, num, num1, num2;

    // (a) Factorial
    printf("\n(a) Factorial Calculation:\n");
    printf("Enter a positive integer: ");
    scanf("%d", &num);

    if (num < 0) {
        printf("Factorial is not defined for negative numbers.\n");
    } else {
        printf("Factorial of %d = %lld\n", num, calculateFactorial(num));
    }

    // (b) Prime Number Check
    printf("\n(b) Prime Number Check:\n");
    printf("Enter an integer: ");
    scanf("%d", &num);
    if (checkPrime(num)) {
        printf("%d is a prime number.\n", num);
    } else {
        printf("%d is not a prime number.\n", num);
    }

    // (c) Swapping Two Numbers
    printf("\n(c) Swapping Two Numbers:\n");
    printf("Enter two integers (a and b): ");
    scanf("%d %d", &num1, &num2);
    printf("Before swapping: a = %d, b = %d\n", num1, num2);
    swapNumbers(num1, num2);
   return 0;
}


