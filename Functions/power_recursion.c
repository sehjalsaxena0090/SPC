/*
 * Program : Power using Recursion
 * Topic   : Functions and Recursion
 * Details : Computes base^exponent recursively using fast exponentiation.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc power_recursion.c -o power_recursion
 */

#include <stdio.h>

long long power(int base, int exp)
{
    if (exp == 0)
    {
        return 1;
    }
    long long half = power(base, exp / 2);
    if (exp % 2 == 0)
    {
        return half * half;
    }
    return base * half * half;
}

int main(void)
{
    int base, exp;

    printf("Enter base and non-negative exponent: ");
    scanf("%d %d", &base, &exp);

    if (exp < 0)
    {
        printf("Exponent must be non-negative.\n");
        return 1;
    }

    printf("%d ^ %d = %lld\n", base, exp, power(base, exp));
    return 0;
}
