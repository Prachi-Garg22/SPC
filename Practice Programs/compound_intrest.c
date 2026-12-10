#include <stdio.h>

int main()
{
    float p, r, amount;
    int t, i;

    printf("Enter principal, rate and time: ");
    scanf("%f %f %d", &p, &r, &t);

    amount = p;

    for(i = 1; i <= t; i++)
    {
        amount = amount * (1 + r / 100);
    }

    printf("Amount = %.1f", amount);

    return 0;
}
