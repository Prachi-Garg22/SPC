#include <stdio.h>

int main()
{
    int num, a, b, c, d, sum;

    printf("Enter a 4 digit number: ");
    scanf("%d", &num);

    a = num / 1000;
    b = (num / 100) % 10;
    c = (num / 10) % 10;
    d = num % 10;

    sum = a + b + c + d;

    printf("Sum = %d", sum);

    return 0;
}
