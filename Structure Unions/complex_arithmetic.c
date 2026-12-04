/*
 * Program : Complex Number Arithmetic using Struct
 * Topic   : Structures and Unions
 * Details : Adds and multiplies two complex numbers represented as structures.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc complex_arithmetic.c -o complex_arithmetic
 */

#include <stdio.h>

typedef struct
{
    double real;
    double imag;
} Complex;

Complex addComplex(Complex a, Complex b)
{
    Complex res = {a.real + b.real, a.imag + b.imag};
    return res;
}

Complex multiplyComplex(Complex a, Complex b)
{
    Complex res;
    res.real = a.real * b.real - a.imag * b.imag;
    res.imag = a.real * b.imag + a.imag * b.real;
    return res;
}

int main(void)
{
    Complex c1, c2, sum, prod;

    printf("Enter 1st complex number (real imag): ");
    scanf("%lf %lf", &c1.real, &c1.imag);
    printf("Enter 2nd complex number (real imag): ");
    scanf("%lf %lf", &c2.real, &c2.imag);

    sum = addComplex(c1, c2);
    prod = multiplyComplex(c1, c2);

    printf("Sum     = %.2f + %.2fi\n", sum.real, sum.imag);
    printf("Product = %.2f + %.2fi\n", prod.real, prod.imag);

    return 0;
}
