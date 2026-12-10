#include <stdio.h>

int main() {
    int a, b;

    // Input two numbers
    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);

    printf("\nResults (1 = True, 0 = False):\n");
    printf("%d == %d : %d\n", a, b, a == b);  // Equal to
    printf("%d != %d : %d\n", a, b, a != b);  // Not equal to
    printf("%d >  %d : %d\n", a, b, a > b);   // Greater than
    printf("%d <  %d : %d\n", a, b, a < b);   // Less than
    printf("%d >= %d : %d\n", a, b, a >= b);  // Greater than or equal to
    printf("%d <= %d : %d\n", a, b, a <= b);  // Less than or equal to

    return 0;
}
