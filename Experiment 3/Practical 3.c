#include <stdio.h>
#define PI 3.14159
#define MAX 100
#define COLLEGE "Chitkara University"
#define SQUARE(x) ((x) * (x))
#define AREA_CIRCLE(r) (PI * (r) * (r))
int main()
{
    int radius = 5;
    int num = 7;
  // This is a single-line comment: it is ignored by the compiler
    printf("College : %s\n", COLLEGE);
    printf("Value of PI  : %.5f\n", PI);
    printf("Value of MAX : %d\n", MAX);

    /* This is a multi-line comment.
       Everything written here is ignored. */
    printf("Square of %d : %d\n", num, SQUARE(num));
    printf("Area of circle (r = %d) : %.2f\n", radius, AREA_CIRCLE(radius));
    return 0;
}
