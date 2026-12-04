/*
 * Program : Transpose of a Matrix
 * Topic   : Arrays and Matrices
 * Details : Reads a matrix and prints its transpose (rows become columns).
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc matrix_transpose.c -o matrix_transpose
 */

#include <stdio.h>

int main(void)
{
    int a[10][10], t[10][10], r, c, i, j;

    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);

    printf("Enter %d elements:\n", r * c);
    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
        {
            scanf("%d", &a[i][j]);
            t[j][i] = a[i][j];
        }
    }

    printf("\nTranspose:\n");
    for (i = 0; i < c; i++)
    {
        for (j = 0; j < r; j++)
        {
            printf("%4d", t[i][j]);
        }
        printf("\n");
    }

    return 0;
}
