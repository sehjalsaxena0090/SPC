/*
 * Program : Factorial using Loop
 * Topic   : Loops and Patterns
 * Details : Computes n! iteratively using a for loop.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc factorial_loop.c -o factorial_loop
 */

#include <stdio.h>

int main(void)
{
    int n, i;
    unsigned long long fact = 1;

    printf("Enter a non-negative integer (0 - 20): ");
    scanf("%d", &n);

    if (n < 0 || n > 20)
    {
        printf("Input out of range for 64-bit unsigned integer.\n");
        return 1;
    }

    for (i = 2; i <= n; i++)
    {
        fact *= (unsigned long long)i;
    }

    printf("%d! = %llu\n", n, fact);
    return 0;
}
