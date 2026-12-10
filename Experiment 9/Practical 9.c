#include <stdio.h>
#include <math.h>
int main()
{
float u, a, t, V, S;
float b, c, T;
float p, H;

// Equation (i) and (ii)
printf("Enter values of u, a and t: ");
scanf("%f %f %f", &u, &a, &t);
V = u + a * t;
S = u * t + 0.5 * a * t * t;

// Equation (iii)
printf("Enter values of b and c: ");
scanf("%f %f", &b, &c);
T = 2 * a + sqrt(b) + 9 * c;

// Equation (iv)
printf("Enter value of p: ");
scanf("%f", &p);
H = sqrt(b * b + p * p);

// Displaying results
printf("\nValue of V = %.2f\n", V);
printf("Value of S = %.2f\n", S);
printf("Value of T = %.2f\n", T);
printf("Value of H = %.2f\n", H);
return 0;
}
