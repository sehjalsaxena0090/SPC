/*
 * Program : Matrix Addition
 * Topic   : Arrays and Matrices
 * Details : Adds two 2x3 matrices and prints all three matrices.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc matrix_addition.c -o matrix_addition
 */

#include <stdio.h>

int main(void)
{
    int a[2][3] = {{4, 6, 7}, {8, 3, 1}};
    int b[2][3] = {{24, 36, 17}, {18, 13, 11}};
    int sum[2][3];
    int i, j;

    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            sum[i][j] = a[i][j] + b[i][j];
        }
    }

    printf("Matrix A:\n");
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            printf("%4d", a[i][j]);
        }
        printf("\n");
    }

    printf("\nMatrix B:\n");
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            printf("%4d", b[i][j]);
        }
        printf("\n");
    }

    printf("\nA + B:\n");
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            printf("%4d", sum[i][j]);
        }
        printf("\n");
    }

    return 0;
}
