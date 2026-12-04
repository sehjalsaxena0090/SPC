/*
 * Program : Perfect Number Check
 * Topic   : Loops and Patterns
 * Details : Checks whether a positive integer equals the sum of its proper
 *           divisors (e.g., 6 = 1 + 2 + 3, 28 = 1 + 2 + 4 + 7 + 14).
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc perfect_number.c -o perfect_number
 */

#include <stdio.h>

int main(void)
{
    int n, i, sum = 0;

    printf("Enter a positive integer: ");
    scanf("%d", &n);

    if (n <= 1)
    {
        printf("%d is NOT a perfect number.\n", n);
        return 0;
    }

    for (i = 1; i <= n / 2; i++)
    {
        if (n % i == 0)
        {
            sum += i;
        }
    }

    if (sum == n)
    {
        printf("%d is a Perfect Number.\n", n);
    }
    else
    {
        printf("%d is NOT a Perfect Number.\n", n);
    }

    return 0;
}
