#include<stdio.h>
int main()
{
int a=10;
int *xyz=&a;
printf("%p",&xyz);
//this is address of pointer variable xyz

printf("\n%p",&a);
//this will print the address of a
//which is address of stored value in pointer

printf("\n%p",xyz);
//this will print address of stored value
//here it will print addres of a

printf("\n%d",*xyz);
//this the value of a
    return 0;
}
