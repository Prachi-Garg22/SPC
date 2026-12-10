#include <stdio.h>

int main() {
    int age;
    printf("Enter your age: ");
    scanf("%d", &age);

    if (age <= 0) {
        printf("Invalid age entered\n");
    } else if (age >= 18) {
        printf("Eligible to vote and apply for a driving license\n");
    } else {
        printf("Not eligible yet (Minor)\n");
    }
    return 0;
}
