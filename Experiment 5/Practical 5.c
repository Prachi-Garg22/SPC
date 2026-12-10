#include <stdio.h>
int globalVar = 100; // Global variable (Global Scope)
#define PI 3.14159  // Constant using #define

int main() {
// 1. Variable Declarations and Initialization (Local Scope)
    int studentAge = 20;
   float itemPrice = 99.99f;
    char sectionGrade = 'A';

//2. Constant using const keyword
    const int MAX_SCORE = 100;

     // 3. Printing Variables and Constants
    printf("=== Experiment No. 5 (Without Functions) ===\n\n");
    printf("Student Age (int): %d\n", studentAge);
    printf("Item Price (float): %.2f\n", itemPrice);
    printf("Section Grade (char): %c\n", sectionGrade);
    printf("Constant PI (#define): %.5f\n", PI);
    printf("Constant MAX_SCORE (const): %d\n", MAX_SCORE);
    // 4. Scope Demonstration
    printf("\n--- Scope Demonstration ---\n");
    printf("Global Variable accessed inside main(): %d\n", globalVar);

  return 0;
}
