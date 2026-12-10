#include <stdio.h>
int main() {
    // Variable declarations
    int a = 10, b = 3;
    int result;
     printf("--- 1. ARITHMETIC OPERATORS ---\n");
    printf("a = %d, b = %d\n", a, b);
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b (Remainder) = %d\n\n", a % b);

     printf("--- 2. RELATIONAL OPERATORS ---\n");
    printf("a == b : %d\n", a == b);
    printf("a != b : %d\n", a != b);
    printf("a > b  : %d\n", a > b);
    printf("a < b  : %d\n", a < b);
    printf("a >= b : %d\n", a >= b);
    printf("a <= b : %d\n\n", a <= b);

    printf("--- 3. LOGICAL OPERATORS ---\n");
    int x = 1, y = 0;
    printf("x = %d, y = %d\n", x, y);
    printf("x && y (Logical AND) : %d\n", x && y);
    printf("x || y (Logical OR)  : %d\n", x || y);
    printf("!x     (Logical NOT) : %d\n\n", !x);

    printf("--- 4. ASSIGNMENT OPERATORS ---\n");
    result = a; // Simple assignment
    printf("Initial result = %d\n", result);
    result += b; // result = result + b
    printf("result += b -> %d\n", result);
    result -= b; // result = result - b
    printf("result -= b -> %d\n", result);
    result *= 2; // result = result * 2
    printf("result *= 2 -> %d\n\n", result);

     printf("--- 5. INCREMENT & DECREMENT OPERATORS ---\n");
    int c = 5;
    printf("Original c = %d\n", c);
    printf("Post-increment (c++) : %d\n", c++);
    printf("After post-increment, c = %d\n", c);
    printf("Pre-increment  (++c) : %d\n", ++c);
    printf("Post-decrement (c--) : %d\n", c--);
    printf("Pre-decrement  (--c) : %d\n\n", --c);

   printf("--- 6. BITWISE OPERATORS ---\n");
    // Binary of 5 is 0101, Binary of 3 is 0011
    int m = 5, n = 3;
    printf("m = %d (0101), n = %d (0011)\n", m, n);
    printf("m & n (Bitwise AND) : %d\n", m & n);
    printf("m | n (Bitwise OR)  : %d\n", m | n);
    printf("m ^ n (Bitwise XOR) : %d\n", m ^ n);
    printf("~m    (Bitwise NOT) : %d\n", ~m);
    printf("m << 1 (Left Shift) : %d\n", m << 1);
    printf("m >> 1 (Right Shift): %d\n", m >> 1);
    return 0;
}
