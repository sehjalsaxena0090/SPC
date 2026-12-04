/*
 * Program : Dynamic 2D Array (Matrix)
 * Topic   : Dynamic Memory Allocation
 * Details : Allocates an r x c matrix dynamically using malloc(), reads values,
 *           prints the matrix and frees every row before freeing the pointer array.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc dynamic_2d_array.c -o dynamic_2d_array
 */

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int rows, cols, i, j;

    printf("Enter rows and columns: ");
    scanf("%d %d", &rows, &cols);

    if (rows <= 0 || cols <= 0)
    {
        printf("Dimensions must be positive.\n");
        return 1;
    }

    int **mat = malloc((size_t)rows * sizeof(int *));
    if (mat == NULL)
    {
        printf("Memory allocation failed.\n");
        return 1;
    }

    for (i = 0; i < rows; i++)
    {
        mat[i] = malloc((size_t)cols * sizeof(int));
        if (mat[i] == NULL)
        {
            for (j = 0; j < i; j++)
            {
                free(mat[j]);
            }
            free(mat);
            printf("Memory allocation failed.\n");
            return 1;
        }
    }

    printf("Enter %d x %d elements:\n", rows, cols);
    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
        {
            scanf("%d", &mat[i][j]);
        }
    }

    printf("\nMatrix:\n");
    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
        {
            printf("%4d ", mat[i][j]);
        }
        printf("\n");
    }

    for (i = 0; i < rows; i++)
    {
        free(mat[i]);
    }
    free(mat);

    return 0;
}
