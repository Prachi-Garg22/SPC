#include <stdio.h>

int main()
{
    int n, sum, d;

    scanf("%d", &n);

    while(n > 9)
    {
        sum = 0;

        while(n > 0)
        {
            d = n % 10;
            sum = sum + d;
            n = n / 10;
        }

        n = sum;
    }

    if(n == 1)
        printf("Magic Number");
    else
        printf("Not Magic Number");

    return 0;
}
