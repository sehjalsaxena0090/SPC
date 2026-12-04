/*
 * Program : Number Triangle
 * Topic   : Loops and Patterns
 * Details : Prints 1 2 3 ... i on each row with dashes as the left padding.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc number_triangle.c -o number_triangle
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
            printf("%d", k);
        }
        printf("\n");
    }

    return 0;
}
