/*
 * Program : Butterfly Pattern
 * Topic   : Loops and Patterns
 * Details : Prints a butterfly made of stars for n rows in the upper wing and
 *           n rows in the lower wing.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc butterfly_pattern.c -o butterfly_pattern
 */

#include <stdio.h>

int main(void)
{
    int n, r, k, i, j;

    printf("Enter n: ");
    scanf("%d", &n);

    for (r = 1; r <= 2 * n; r++)
    {
        k = (r <= n) ? r : 2 * n + 1 - r;

        for (i = 1; i <= k; i++)
        {
            printf("*");
        }
        for (j = 1; j <= 2 * (n - k); j++)
        {
            printf(" ");
        }
        for (i = 1; i <= k; i++)
        {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}
