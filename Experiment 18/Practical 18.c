#include <stdio.h>
int main() {
    int choice;
   do {
        printf("\n--- Practical Experiment No. 18 Menu ---\n");
        printf("1. Print first 10 Fibonacci numbers\n");
        printf("2. Sum of even numbers till N\n");
        printf("3. Demonstrate break, continue, and goto\n");
        printf("4. Exit\n");
        printf("Enter your choice (1-4): ");
        scanf("%d", &choice);
        switch (choice) {
            case 1: {
                // (a) Fibonacci Numbers
                int n = 10, t1 = 0, t2 = 1, nextTerm;
                printf("\n--- Fibonacci Series (First 10 numbers) ---\n");
                for (int i = 1; i <= n; ++i) {
                    printf("%d ", t1);
                    nextTerm = t1 + t2;
                    t1 = t2;
                    t2 = nextTerm;
                }
                printf("\n");
                break;
            }
            case 2: {
                // (b) Sum of Even Numbers Till N
                int n, sum = 0;
                printf("\n--- Sum of Even Numbers ---\n");
                printf("Enter the value of N: ");
                scanf("%d", &n);

                for (int i = 1; i <= n; ++i) {
                    if (i % 2 == 0) {
                        sum += i;
                    }
                }
                printf("Sum of even numbers up to %d is: %d\n", n, sum);
                break;
            }
          case 3: {
                // (c) Break, Continue, and Goto
                printf("\n--- Break, Continue, and Goto Demo ---\n");
                for (int i = 1; i <= 5; i++) {
                    if (i == 2) {
                        printf("Skipping number 2 using continue\n");
                        continue;
                    }
                    if (i == 4) {
                        printf("Breaking out of loop at i = 4\n");
                        break;
                    }
                    printf("Current value: %d\n", i);
                }  int count = 0;
                while (1) {
                    count++;
                    if (count == 3) {
                        goto external_label;
                    }
                } external_label:
                printf("Jumped out of the infinite loop using goto at count = 3.\n");
                break;
            }
               case 4:
                printf("\nExiting program. Good bye!\n");
                break;
              default:
                printf("\nInvalid choice! Please enter a number between 1 and 4.\n");
        }
    } while (choice != 4);
    return 0;
}
