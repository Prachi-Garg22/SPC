#include <stdio.h>
struct Employee {
    int id;
    char name[30];
    float salary;
};
int main() {
    struct Employee emp[5];
    int i;
    for (i = 0; i < 5; i++) {
        printf("Enter ID, Name, Salary for Employee %d: ", i + 1);
        scanf("%d %s %f", &emp[i].id, emp[i].name, &emp[i].salary);
    }

    printf("\n--- Employee Details ---\n");
    for (i = 0; i < 5; i++) {
        printf("ID: %d | Name: %s | Salary: %.2f\n", emp[i].id, emp[i].name, emp[i].salary);
    }
    return 0;
}
