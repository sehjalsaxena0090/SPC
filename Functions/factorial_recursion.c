/*
 * Program : Factorial using Recursion
 * Topic   : Functions and Recursion
 * Details : Computes n! recursively.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc factorial_recursion.c -o factorial_recursion
 */

#include <stdio.h>

long long factorial(int n)
{
    if (n <= 1)
    {
        return 1;
    }
    return n * factorial(n - 1);
}

int main(void)
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n < 0)
    {
        printf("Factorial is not defined for negative numbers\n");
        return 1;
    }

    printf("Factorial of %d is %lld\n", n, factorial(n));
    return 0;
}
