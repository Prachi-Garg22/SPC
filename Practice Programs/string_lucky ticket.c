#include <stdio.h>
#include <string.h>

int main()
{
    char str[100];
    int i, len, count = 0;

    scanf("%s", str);

    len = strlen(str);

    for(i=0; i<len/2; i++)
    {
        if(str[i] != str[len-i-1])
        {
            count = 1;
            break;
        }
    }

    if(count == 0)
        printf("Lucky Ticket");
    else
        printf("Not Lucky Ticket");

    return 0;
}
