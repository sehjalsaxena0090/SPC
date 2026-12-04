/*
 * Program : Sort Characters Alphabetically
 * Topic   : Arrays and Matrices
 * Details : Reads characters into an array and sorts them in ascending
 *           (alphabetical) order.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc alphabet_sort.c -o alphabet_sort
 */

#include <stdio.h>

int main(void)
{
    int n, i, j;
    char temp;

    printf("Enter number of characters: ");
    scanf("%d", &n);

    char letters[n];
    printf("Enter %d characters: ", n);
    for (i = 0; i < n; i++)
    {
        scanf(" %c", &letters[i]);
    }

    for (i = 0; i < n - 1; i++)
    {
        for (j = 0; j < n - 1 - i; j++)
        {
            if (letters[j] > letters[j + 1])
            {
                temp = letters[j];
                letters[j] = letters[j + 1];
                letters[j + 1] = temp;
            }
        }
    }

    printf("Sorted characters: ");
    for (i = 0; i < n; i++)
    {
        printf("%c ", letters[i]);
    }
    printf("\n");

    return 0;
}
