/*
 * Program : Check if Two Matrices are Identical
 * Topic   : Arrays and Matrices
 * Details : Compares two 3x3 matrices element by element.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc identical_matrices.c -o identical_matrices
 */

#include <stdio.h>

int main(void)
{
    int first[3][3], second[3][3];
    int i, j, identical = 1;

    printf("Enter the first 3x3 matrix:\n");
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            scanf("%d", &first[i][j]);
        }
    }

    printf("Enter the second 3x3 matrix:\n");
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            scanf("%d", &second[i][j]);
            if (first[i][j] != second[i][j])
            {
                identical = 0;
            }
        }
    }

    if (identical)
    {
        printf("Matrices are identical\n");
    }
    else
    {
        printf("Matrices are not identical\n");
    }

    return 0;
}
