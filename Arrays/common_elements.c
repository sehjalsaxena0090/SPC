/*
 * Program : Common Elements of Two Matrices
 * Topic   : Arrays and Matrices
 * Details : Prints every value of the first matrix that also occurs in the
 *           second, without repeating values.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc common_elements.c -o common_elements
 */

#include <stdio.h>

int main(void)
{
    int r, c, i, j, x, y;

    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);

    int first[r][c], second[r][c];

    printf("Enter the first matrix:\n");
    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
        {
            scanf("%d", &first[i][j]);
        }
    }

    printf("Enter the second matrix:\n");
    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
        {
            scanf("%d", &second[i][j]);
        }
    }

    printf("Common elements: ");
    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
        {
            int inSecond = 0;
            int alreadyPrinted = 0;

            for (x = 0; x < r; x++)
            {
                for (y = 0; y < c; y++)
                {
                    if (first[i][j] == second[x][y])
                    {
                        inSecond = 1;
                    }
                }
            }

            /* skip values that already appeared earlier in the first matrix */
            for (x = 0; x <= i; x++)
            {
                for (y = 0; y < c; y++)
                {
                    if (x == i && y >= j)
                    {
                        break;
                    }
                    if (first[x][y] == first[i][j])
                    {
                        alreadyPrinted = 1;
                    }
                }
            }

            if (inSecond && !alreadyPrinted)
            {
                printf("%d ", first[i][j]);
            }
        }
    }
    printf("\n");

    return 0;
}
