/*
 * Program   : Matrix multiplication (2x2)
 * Subject   : Structured Programming Concepts (26CSE0105)
 * Experiment: 24
 * Name      : Sehjal Saxena
 * Roll No.  : 2610990090
 */
#include <stdio.h>

int main()
{
    int a[2][2], b[2][2], c[2][2] = {0};

    printf("Enter first 2x2 matrix: ");
    for (int i = 0; i < 2; i++)
        for (int j = 0; j < 2; j++)
            scanf("%d", &a[i][j]);

    printf("Enter second 2x2 matrix: ");
    for (int i = 0; i < 2; i++)
        for (int j = 0; j < 2; j++)
            scanf("%d", &b[i][j]);

    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            for (int k = 0; k < 2; k++)
                c[i][j] = c[i][j] + a[i][k] * b[k][j];
        }
    }

    printf("Product matrix:\n");
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
            printf("%d ", c[i][j]);
        printf("\n");
    }
    return 0;
}
