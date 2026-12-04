/*
 * Program : Sparse Matrix Check
 * Topic   : Arrays and Matrices
 * Details : A matrix is sparse if more than half of its elements are zero.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc sparse_matrix.c -o sparse_matrix
 */

#include <stdio.h>

int main(void)
{
    int a[10][10], r, c, i, j, zeros = 0, total;

    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);

    printf("Enter %d elements:\n", r * c);
    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
        {
            scanf("%d", &a[i][j]);
            if (a[i][j] == 0)
            {
                zeros++;
            }
        }
    }

    total = r * c;
    printf("Zero elements  = %d\n", zeros);
    printf("Total elements = %d\n", total);

    if (zeros > total / 2)
    {
        printf("Sparse matrix\n");
    }
    else
    {
        printf("Not a sparse matrix\n");
    }

    return 0;
}
