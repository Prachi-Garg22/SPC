#include <stdio.h>

int main() {
    float balance = 10000.0;
    int withdraw;

    printf("Current Balance: %.2f\n", balance);
    printf("Enter amount to withdraw: ");
    scanf("%d", &withdraw);

    if (withdraw <= 0) {
        printf("Invalid withdrawal amount\n");
    } else if (withdraw % 100 != 0) {
        printf("Please enter an amount in multiples of 100\n");
    } else if (withdraw > balance) {
        printf("Insufficient balance\n");
    } else if (balance - withdraw < 500) {
        printf("Cannot withdraw: Minimum balance of 500 must be maintained\n");
    } else {
        balance = balance - withdraw;
        printf("Please collect your cash\n");
        printf("Remaining Balance: %.2f\n", balance);
    }
    return 0;
}
