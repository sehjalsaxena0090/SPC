/*
 * Program : Rotate a Matrix by 180 Degrees
 * Topic   : Arrays and Matrices
 * Details : Rotates a matrix by 180 degrees by swapping each element with its
 *           mirror position.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc rotate_matrix_180.c -o rotate_matrix_180
 */

#include <stdio.h>

int main(void)
{
    int a[10][10], r, c, i, j, k, temp;
    int total, r1, c1, r2, c2;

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

    total = r * c;
    for (k = 0; k < total / 2; k++)
    {
        r1 = k / c;
        c1 = k % c;
        r2 = (total - 1 - k) / c;
        c2 = (total - 1 - k) % c;

        temp = a[r1][c1];
        a[r1][c1] = a[r2][c2];
        a[r2][c2] = temp;
    }

    printf("\nMatrix rotated by 180 degrees:\n");
    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
        {
            printf("%4d", a[i][j]);
        }
        printf("\n");
    }

    return 0;
}
