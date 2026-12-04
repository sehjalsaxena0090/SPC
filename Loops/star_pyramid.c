/*
 * Program : Right Aligned Star Pyramid
 * Topic   : Loops and Patterns
 * Details : Prints a pyramid of stars with dashes used as the left padding.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc star_pyramid.c -o star_pyramid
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
            printf("-");
        }
        for (k = 1; k <= i; k++)
        {
            printf("*");
            if (k < i)
            {
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}
