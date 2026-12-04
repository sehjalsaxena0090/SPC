/*
 * Program : Hollow Diamond Pattern
 * Topic   : Loops and Patterns
 * Details : Prints a diamond made only of the border stars.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc hollow_diamond.c -o hollow_diamond
 */

#include <stdio.h>

int main(void)
{
    int n, r, k, i;

    printf("Enter n: ");
    scanf("%d", &n);

    for (r = 1; r <= 2 * n - 1; r++)
    {
        k = (r <= n) ? r : 2 * n - r;

        for (i = 1; i <= n - k; i++)
        {
            printf(" ");
        }

        printf("*");
        if (k > 1)
        {
            for (i = 1; i <= 2 * k - 3; i++)
            {
                printf(" ");
            }
            printf("*");
        }
        printf("\n");
    }

    return 0;
}
