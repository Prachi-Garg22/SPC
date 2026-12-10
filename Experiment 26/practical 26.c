#include <stdio.h>
struct Student {
    int rollNo;
    char name[50];
    float marks;
};
int main() {
    int n, i;
    printf("How many students?: ");
    scanf("%d", &n);
    struct Student s[n];
    for (i = 0; i < n; i++) {
        printf("\nEnter details of Student %d:\n", i + 1);
        printf("Roll No: ");
        scanf("%d", &s[i].rollNo);
        printf("Name: ");
        scanf("%s", s[i].name);
        printf("Marks: ");
        scanf("%f", &s[i].marks);
    }
    printf("\n--- Student Details ---\n");
    for (i = 0; i < n; i++) {
        printf("Roll No: %d | Name: %s | Marks: %.2f\n", s[i].rollNo, s[i].name, s[i].marks);
    }

    return 0;
}
