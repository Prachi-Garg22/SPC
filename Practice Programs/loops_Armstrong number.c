#include <stdio.h>

int main()
{
    int n, temp, rem, sum = 0;
    int count = 0, power, i;

    printf("Enter a number: ");
    scanf("%d", &n);

    temp = n;

    int t = n;

    do
    {
        count++;
        t = t / 10;
    }
    while(t != 0);

    while(n > 0)
    {
        rem = n % 10;
        power = 1;

        for(i = 1; i <= count; i++)
        {
            power = power * rem;
        }

        sum = sum + power;
        n = n / 10;
    }

    if(temp == sum)
        printf("Armstrong Number");
    else
        printf("Not an Armstrong Number");

    return 0;
}
