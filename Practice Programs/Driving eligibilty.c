#include<stdio.h>
int main()
{
int age,id ;
printf("enter your age:");
scanf("%d",&age);
printf("enter your id 1 for yes and 0 for no:");
scanf("%d",&id);

char *result=(age>=18 && id==1)?"yes you can drive":"no you are not eligible to drive";
printf("%s",result);
return 0;
}
