/*
 * Program : Roots of a Quadratic Equation
 * Topic   : Decision Making
 * Details : Solves ax^2 + bx + c = 0 by checking the discriminant (real and
 *           distinct, real and equal, or complex conjugate roots).
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc quadratic_roots.c -o quadratic_roots -lm
 */

#include <math.h>
#include <stdio.h>

int main(void)
{
    double a, b, c, d, r1, r2, realPart, imagPart;

    printf("Enter coefficients a, b and c: ");
    scanf("%lf %lf %lf", &a, &b, &c);

    if (a == 0)
    {
        printf("Not a quadratic equation (a cannot be 0).\n");
        return 1;
    }

    d = b * b - 4 * a * c;

    if (d > 0)
    {
        r1 = (-b + sqrt(d)) / (2 * a);
        r2 = (-b - sqrt(d)) / (2 * a);
        printf("Real and distinct roots: %.2f and %.2f\n", r1, r2);
    }
    else if (d == 0)
    {
        r1 = -b / (2 * a);
        printf("Real and equal roots: %.2f and %.2f\n", r1, r1);
    }
    else
    {
        realPart = -b / (2 * a);
        imagPart = sqrt(-d) / (2 * a);
        printf("Complex roots: %.2f + %.2fi and %.2f - %.2fi\n",
               realPart, imagPart, realPart, imagPart);
    }

    return 0;
}
