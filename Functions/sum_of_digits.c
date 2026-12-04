/*
 * Program : Sum of Digits using Recursion
 * Topic   : Functions and Recursion
 * Details : Adds the digits of a number recursively.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc sum_of_digits.c -o sum_of_digits
 */

#include <stdio.h>

int sumOfDigits(int n)
{
    if (n == 0)
    {
        return 0;
    }
    return (n % 10) + sumOfDigits(n / 10);
}

int main(void)
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n < 0)
    {
        n = -n;
    }

    printf("Sum of digits = %d\n", sumOfDigits(n));
    return 0;
}
