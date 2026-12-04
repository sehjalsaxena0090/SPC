/*
 * Program   : Addition of complex numbers using structures
 * Subject   : Structured Programming Concepts (26CSE0105)
 * Experiment: 28
 * Name      : Sehjal Saxena
 * Roll No.  : 2610990090
 */
#include <stdio.h>

struct Complex
{
    float real;
    float imag;
};

int main()
{
    struct Complex a, b, sum;

    printf("Enter first complex number (real and imaginary): ");
    scanf("%f%f", &a.real, &a.imag);
    printf("Enter second complex number (real and imaginary): ");
    scanf("%f%f", &b.real, &b.imag);

    sum.real = a.real + b.real;
    sum.imag = a.imag + b.imag;
    printf("Sum = %.2f + %.2fi\n", sum.real, sum.imag);
    return 0;
}
