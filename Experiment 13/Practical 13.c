#include <stdio.h>
int main()
{
    int num, originalNum, digit, count = 0, reverse = 0;
    printf("Enter a number: ");
    scanf("%d", &num);
    originalNum = num;
    while(num != 0)
    {
        digit = num % 10;       // Extract the last digit
        count++;                // Increment the digit count
        reverse = reverse * 10 + digit; // Append the digit to the reverse number
        num = num / 10;         // Remove the last digit
    }
    printf("Number of digits = %d\n", count);
    printf("Reverse of the number = %d\n", reverse);
    return 0;
}
