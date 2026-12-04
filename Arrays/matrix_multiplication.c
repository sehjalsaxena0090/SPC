/*
 * Program : Matrix Multiplication
 * Topic   : Arrays and Matrices
 * Details : Multiplies two matrices A (r1 x c1) and B (r2 x c2) after checking
 *           dimension compatibility (c1 == r2).
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc matrix_multiplication.c -o matrix_multiplication
 */

#include <stdio.h>

int main(void)
{
    int r1, c1, r2, c2, i, j, k;

    printf("Enter rows and cols of Matrix A: ");
    scanf("%d %d", &r1, &c1);
    printf("Enter rows and cols of Matrix B: ");
    scanf("%d %d", &r2, &c2);

    if (c1 != r2)
    {
        printf("Matrix multiplication not possible (%d != %d).\n", c1, r2);
        return 1;
    }

    int a[r1][c1], b[r2][c2], prod[r1][c2];

    printf("Enter elements of Matrix A (%d x %d):\n", r1, c1);
    for (i = 0; i < r1; i++)
    {
        for (j = 0; j < c1; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    printf("Enter elements of Matrix B (%d x %d):\n", r2, c2);
    for (i = 0; i < r2; i++)
    {
        for (j = 0; j < c2; j++)
        {
            scanf("%d", &b[i][j]);
        }
    }

    for (i = 0; i < r1; i++)
    {
        for (j = 0; j < c2; j++)
        {
            prod[i][j] = 0;
            for (k = 0; k < c1; k++)
            {
                prod[i][j] += a[i][k] * b[k][j];
            }
        }
    }

    printf("Product Matrix (%d x %d):\n", r1, c2);
    for (i = 0; i < r1; i++)
    {
        for (j = 0; j < c2; j++)
        {
            printf("%4d ", prod[i][j]);
        }
        printf("\n");
    }

    return 0;
}
