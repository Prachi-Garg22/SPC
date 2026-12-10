#include <stdio.h>
int main() {
    char name[50];
    int age;
    float mark1, mark2, mark3, total, percentage;
    printf("--- Enter Student Details ---\n");
    printf("Enter Name: ");
    scanf("%s", name);
    printf("Enter Age: ");
    scanf("%d", &age);
    printf("Enter marks in Subject 1: ");
    scanf("%f", &mark1);
    printf("Enter marks in Subject 2: ");
    scanf("%f", &mark2);
    printf("Enter marks in Subject 3: ");
    scanf("%f", &mark3);
    total = mark1 + mark2 + mark3;
    percentage = (total / 300.0) * 100.0;
    printf("----------STUDENT REPORT CARD----------\n");
    printf("Name       : %s\n", name);
    printf("Age        : %d years\n", age);
    printf("Subject 1  : %.2f\n", mark1);
    printf("Subject 2  : %.2f\n", mark2);
    printf("Subject 3  : %.2f\n", mark3);
    printf("Total Marks: %.2f / 300\n", total);
    printf("Percentage : %.2f%%\n", percentage);
    printf("---------------------------------------\n");
    return 0;
}
