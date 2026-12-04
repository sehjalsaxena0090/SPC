/*
 * Program : Symmetric Matrix Check
 * Topic   : Arrays and Matrices
 * Details : Checks whether a square matrix equals its transpose (A[i][j] == A[j][i]).
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc symmetric_matrix.c -o symmetric_matrix
 */

#include <stdio.h>

int main(void)
{
    int n, i, j, isSymmetric = 1;

    printf("Enter order n of square matrix: ");
    scanf("%d", &n);

    int mat[n][n];
    printf("Enter %d x %d matrix elements:\n", n, n);
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d", &mat[i][j]);
        }
    }

    for (i = 0; i < n && isSymmetric; i++)
    {
        for (j = i + 1; j < n; j++)
        {
            if (mat[i][j] != mat[j][i])
            {
                isSymmetric = 0;
                break;
            }
        }
    }

    if (isSymmetric)
    {
        printf("The matrix is Symmetric.\n");
    }
    else
    {
        printf("The matrix is NOT Symmetric.\n");
    }

    return 0;
}
