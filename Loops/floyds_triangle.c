/*
 * Program : Floyd's Triangle
 * Topic   : Loops and Patterns
 * Details : Prints Floyd's triangle of n rows using consecutive integers.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc floyds_triangle.c -o floyds_triangle
 */

#include <stdio.h>

int main(void)
{
    int rows, i, j, num = 1;

    printf("Enter number of rows: ");
    scanf("%d", &rows);

    for (i = 1; i <= rows; i++)
    {
        for (j = 1; j <= i; j++)
        {
            printf("%d ", num++);
        }
        printf("\n");
    }

    return 0;
}
