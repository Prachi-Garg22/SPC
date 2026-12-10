#include <stdio.h>

int main()
{
    int a, b, c, d, num;

    printf("Enter four digits: ");
    scanf("%d %d %d %d", &a, &b, &c, &d);

    num = a * 1000 + b * 100 + c * 10 + d;

    printf("Number = %d", num);

    return 0;
}
