/*
 * Program : Type Casting, Ternary and Comma Operators
 * Topic   : Operators
 * Details : Implicit and explicit type conversion, the ?: operator, the comma
 *           operator and sizeof.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc type_casting_ternary.c -o type_casting_ternary
 */

#include <stdio.h>

int main(void)
{
    /* Implicit conversion: int -> float */
    int num = 11;
    float result = num;
    printf("Implicit conversion      : %.2f\n", result);

    /* Explicit conversion avoids integer division */
    int total = 7, count = 2;
    printf("Without cast (7 / 2)     : %d\n", total / count);
    printf("With cast ((float)7 / 2) : %.2f\n", (float)total / count);

    /* Ternary operator */
    int a = 10, b = 20;
    int largest = (a > b) ? a : b;
    printf("Largest of %d and %d     : %d\n", a, b, largest);

    /* Comma operator: evaluates left to right, result is the last value */
    int step = 5;
    int c = (step++, step * 10); /* step becomes 6, then c = 60 */
    printf("Comma operator result    : %d (step is now %d)\n", c, step);

    double x = 10;
    printf("sizeof(double)           : %zu\n", sizeof(x));

    return 0;
}
