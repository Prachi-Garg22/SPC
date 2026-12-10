 /*create a program where you need to ask user to type atm pin, and user has 3 chances to enter correct pin
      if the pin is correct then tell you authenticate other ask 2 more times if still nit correct then print your card is blocked*/
#include<stdio.h>
#define password 4156
int main()
{
   int pin;
   printf("enter your ATM pin:");
   scanf("%d",&pin);
if (pin==password)
{
      printf("\ncongo you are authenticated..");
}
else
{
    printf("\nwrong pin try again...");
}

   printf("enter your ATM pin:");
   scanf("%d",&pin);
if (pin==password)
{
      printf("\ncongo you are authenticated..");
}
else
{
    printf("\nwrong pin try again...");
}

 printf("enter your ATM pin:");
   scanf("%d",&pin);

if (pin==password)
{
      printf("\ncongo you are authenticated..");
}
else
{
    printf("\nyour pin has been blocked...");
}
return 0;
}
