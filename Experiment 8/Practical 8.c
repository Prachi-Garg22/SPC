#include <stdio.h>
int main()
{
    // Variable declarations for finding the maximum of three numbers
    int num1, num2, num3, max_int;

      // Variables for demonstrating type casting
    int original_int = 65;
    float converted_float;
    char converted_char;
     printf("--- PART 1: Maximum of Three Numbers using Ternary Operator ---\n");
    printf("Enter three integer numbers: ");
    scanf("%d %d %d", &num1, &num2, &num3);

    // Finding maximum using nested ternary operators
    max_int = (num1 > num2) ? ((num1 > num3) ? num1 : num3) : ((num2 > num3) ? num2 : num3);
     printf("The maximum number among %d, %d, and %d is: %d\n\n", num1, num2, num3, max_int);
  printf("--- PART 2: Type Casting between int, float, and char ---\n");

   // 1. Integer to Float Type Casting
    converted_float = (float)original_int;
    printf("Original Integer value: %d\n", original_int);
    printf("Cast to float: %.2f\n", converted_float);

    // 2. Integer to Character Type Casting (ASCII conversion)
    converted_char = (char)original_int;
    printf("Cast to char (ASCII value %d): %c\n\n", original_int, converted_char);

     // 3. Float to Integer Type Casting
    float sample_float = 85.75f;
    int casted_int = (int)sample_float;
    printf("Original Float value: %.2f\n", sample_float);
    printf("Cast float to integer (fractional part truncated): %d\n", casted_int);
    return 0;
}
