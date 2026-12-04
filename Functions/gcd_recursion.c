/*
 * Program : GCD using Recursion
 * Topic   : Functions and Recursion
 * Details : Computes the Greatest Common Divisor of two integers using the
 *           recursive Euclidean algorithm.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc gcd_recursion.c -o gcd_recursion
 */

#include <stdio.h>

int gcd(int a, int b)
{
    if (b == 0)
    {
        return a;
    }
    return gcd(b, a % b);
}

int main(void)
{
    int a, b;

    printf("Enter two non-negative integers: ");
    scanf("%d %d", &a, &b);

    if (a < 0)
    {
        a = -a;
    }
    if (b < 0)
    {
        b = -b;
    }

    printf("GCD(%d, %d) = %d\n", a, b, gcd(a, b));
    return 0;
}
