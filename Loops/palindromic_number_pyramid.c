/*
 * Program : Palindromic Number Pyramid
 * Topic   : Loops and Patterns
 * Details : Prints a pyramid whose every row reads the same forwards and
 *           backwards.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc palindromic_number_pyramid.c -o palindromic_number_pyramid
 */

#include <stdio.h>

int main(void)
{
    int rows = 5;
    int i, j, k;

    for (i = 1; i <= rows; i++)
    {
        for (j = 1; j <= rows - i; j++)
        {
            printf(" ");
        }
        for (k = i; k >= 1; k--)
        {
            printf("%d", k);
        }
        for (k = 2; k <= i; k++)
        {
            printf("%d", k);
        }
        printf("\n");
    }

    return 0;
}
