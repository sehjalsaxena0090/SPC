/*
 * Program : Row-wise and Column-wise Maximum
 * Topic   : Arrays and Matrices
 * Details : Prints the largest element of every row and of every column of a
 *           matrix.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc matrix_row_column_max.c -o matrix_row_column_max
 */

#include <stdio.h>

int main(void)
{
    int a[10][10], r, c, i, j, max;

    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);

    printf("Enter %d elements:\n", r * c);
    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    printf("\nRow-wise maximum:\n");
    for (i = 0; i < r; i++)
    {
        max = a[i][0];
        for (j = 1; j < c; j++)
        {
            if (a[i][j] > max)
            {
                max = a[i][j];
            }
        }
        printf("Row %d    : %d\n", i + 1, max);
    }

    printf("\nColumn-wise maximum:\n");
    for (j = 0; j < c; j++)
    {
        max = a[0][j];
        for (i = 1; i < r; i++)
        {
            if (a[i][j] > max)
            {
                max = a[i][j];
            }
        }
        printf("Column %d : %d\n", j + 1, max);
    }

    return 0;
}
