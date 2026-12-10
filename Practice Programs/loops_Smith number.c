#include <stdio.h>

int main()
{
    int n, temp, sum1 = 0;
    int sum2 = 0, i;

    scanf("%d", &n);

    temp = n;

    while(temp > 0)
    {
        sum1 = sum1 + temp % 10;
        temp = temp / 10;
    }

    temp = n;

    for(i = 2; i <= temp; i++)
    {
        while(temp % i == 0)
        {
            int x = i;

            while(x > 0)
            {
                sum2 = sum2 + x % 10;
                x = x / 10;
            }

            temp = temp / i;
        }
    }

    if(n > 1 && sum1 == sum2)
        printf("Smith Number");
    else
        printf("Not Smith Number");

    return 0;
}
