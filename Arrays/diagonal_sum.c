/*
 * Program : Sum of Diagonals of a Square Matrix
 * Topic   : Arrays and Matrices
 * Details : Finds the primary diagonal sum, the secondary diagonal sum and the
 *           total (centre counted once).
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc diagonal_sum.c -o diagonal_sum
 */

#include <stdio.h>

int main(void)
{
    int a[10][10], n, i, j;
    int primary = 0, secondary = 0, total;

    printf("Enter the order of the square matrix: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n * n);
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    for (i = 0; i < n; i++)
    {
        primary += a[i][i];
        secondary += a[i][n - 1 - i];
    }

    total = primary + secondary;
    if (n % 2 != 0)
    {
        total -= a[n / 2][n / 2]; /* the centre belongs to both diagonals */
    }

    printf("Primary diagonal sum   = %d\n", primary);
    printf("Secondary diagonal sum = %d\n", secondary);
    printf("Total diagonal sum     = %d\n", total);

    return 0;
}
