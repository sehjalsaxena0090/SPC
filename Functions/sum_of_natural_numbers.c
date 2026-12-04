/*
 * Program : Sum of Natural Numbers using Recursion
 * Topic   : Functions and Recursion
 * Details : Computes 1 + 2 + ... + n recursively.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc sum_of_natural_numbers.c -o sum_of_natural_numbers
 */

#include <stdio.h>

int sum(int n)
{
    if (n <= 1)
    {
        return 1;
    }
    return n + sum(n - 1);
}

int main(void)
{
    int n;

    printf("Enter n: ");
    scanf("%d", &n);

    printf("Sum of first %d natural numbers = %d\n", n, sum(n));
    return 0;
}
