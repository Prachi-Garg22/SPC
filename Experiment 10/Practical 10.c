#include <stdio.h>
int main() {
    int marks;
    char grade;

     // Input marks from the user
    printf("Enter total marks (out of 100): ");
    scanf("%d", &marks);

     // Validating the input range
    if (marks < 0 || marks > 100) {
        printf("Invalid marks! Please enter a value between 0 and 100.\n");
        return 1;
    }
    // Calculating grade using else-if ladder
    if (marks >= 90) {
        grade = 'A';
    } else if (marks >= 80) {
        grade = 'B';
    } else if (marks >= 70) {
        grade = 'C';
    } else if (marks >= 60) {
        grade = 'D';
    } else if (marks >= 40) {
        grade = 'E';
    } else {
        grade = 'F';
    }   // Displaying the grade
    printf("Your Grade is: %c\n", grade);

   // Displaying remarks using switch-case
    printf("Remark: ");
    switch (grade) {
        case 'A':  printf("Excellent! Outstanding performance.\n");
            break;
        case 'B': printf("Very Good! Keep it up.\n");
            break;
        case 'C': printf("Good. Can do better.\n");
            break;
        case 'D':  printf("Satisfactory. Needs improvement.\n");
            break;
        case 'E': printf("Passed. Needs hard work.\n");
            break;
        case 'F': printf("Fail. Better luck next time.\n");
            break;
        default: printf("Invalid Grade.\n");
    }

    return 0;
}

