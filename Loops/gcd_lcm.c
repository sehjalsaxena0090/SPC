/*
 * Program : GCD and LCM of Two Numbers
 * Topic   : Loops and Patterns
 * Details : Computes GCD using Euclid's algorithm and derives LCM from it.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc gcd_lcm.c -o gcd_lcm
 */

#include <stdio.h>

int main(void)
{
    int a, b, x, y, temp;

    printf("Enter two positive integers: ");
    scanf("%d %d", &a, &b);

    if (a <= 0 || b <= 0)
    {
        printf("Both numbers must be positive.\n");
        return 1;
    }

    x = a;
    y = b;
    while (y != 0)
    {
        temp = y;
        y = x % y;
        x = temp;
    }

    long long lcm = ((long long)a / x) * b;

    printf("GCD(%d, %d) = %d\n", a, b, x);
    printf("LCM(%d, %d) = %lld\n", a, b, lcm);

    return 0;
}
