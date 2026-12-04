/*
 * Program : Pascal's Triangle
 * Topic   : Loops and Patterns
 * Details : Prints Pascal's triangle using the formula C(n, k) = C(n, k-1) *
 *           (n - k + 1) / k.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc pascals_triangle.c -o pascals_triangle
 */

#include <stdio.h>

int main(void)
{
    int rows, i, j, value;

    printf("Enter number of rows: ");
    scanf("%d", &rows);

    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < rows - i - 1; j++)
        {
            printf("  ");
        }

        value = 1;
        for (j = 0; j <= i; j++)
        {
            printf("%4d", value);
            value = value * (i - j) / (j + 1);
        }
        printf("\n");
    }

    return 0;
}
