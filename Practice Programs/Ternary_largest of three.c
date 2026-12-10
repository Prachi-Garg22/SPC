#include<stdio.h>
int main()
{
int num1,num2,num3;
printf("enter three numbers:");
scanf("%d %d %d",&num1,&num2,&num3);
char *result=(num1>num2 && num1>num3)?"num1 is the greatest":
     (num2>num1 && num2>num3)?"num2 is the greatest":
         "num3 is the greatest";
        printf("%s",result);
return 0;
}
