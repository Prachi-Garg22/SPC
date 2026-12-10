#include <stdio.h>
int main() {
    int num, originalNum, remainder, sum = 0;

    // Input the number from the user
    printf("Enter a number: ");
    scanf("%d", &num);
    originalNum = num;

    // Using a for loop to extract digits and calculate the sum of cubes
    for (int temp = num; temp > 0; temp /= 10) {
        remainder = temp % 10;
        sum += remainder * remainder * remainder;
    }

    // Check if the sum equals the original number
    if (sum == originalNum) {
        printf("%d is an Armstrong number.\n", originalNum);
    } else {
        printf("%d is not an Armstrong number.\n", originalNum);
    }
     return 0;
}
