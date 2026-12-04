/*
 * Program : Sort Every Row of a Matrix
 * Topic   : Arrays and Matrices
 * Details : Sorts each row of a 3x3 matrix in ascending order using bubble
 *           sort.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc sort_matrix_rows.c -o sort_matrix_rows
 */

#include <stdio.h>

int main(void)
{
    int a[3][3] = {{23, 45, 1}, {13, 52, 7}, {123, 4, 9}};
    int i, j, k, temp;

    printf("Original matrix:\n");
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            printf("%4d", a[i][j]);
        }
        printf("\n");
    }

    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 2 - j; k++)
            {
                if (a[i][k] > a[i][k + 1])
                {
                    temp = a[i][k];
                    a[i][k] = a[i][k + 1];
                    a[i][k + 1] = temp;
                }
            }
        }
    }

    printf("\nMatrix with sorted rows:\n");
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            printf("%4d", a[i][j]);
        }
        printf("\n");
    }

    return 0;
}
