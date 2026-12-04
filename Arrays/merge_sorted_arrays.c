/*
 * Program : Merge Two Sorted Arrays
 * Topic   : Arrays and Matrices
 * Details : Combines two sorted 1D arrays into a single sorted array.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc merge_sorted_arrays.c -o merge_sorted_arrays
 */

#include <stdio.h>

int main(void)
{
    int n1, n2, i, j, k;

    printf("Enter size of first sorted array: ");
    scanf("%d", &n1);
    int a[n1];
    printf("Enter %d sorted elements: ", n1);
    for (i = 0; i < n1; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter size of second sorted array: ");
    scanf("%d", &n2);
    int b[n2];
    printf("Enter %d sorted elements: ", n2);
    for (i = 0; i < n2; i++)
    {
        scanf("%d", &b[i]);
    }

    int merged[n1 + n2];
    i = 0;
    j = 0;
    k = 0;

    while (i < n1 && j < n2)
    {
        if (a[i] <= b[j])
        {
            merged[k++] = a[i++];
        }
        else
        {
            merged[k++] = b[j++];
        }
    }
    while (i < n1)
    {
        merged[k++] = a[i++];
    }
    while (j < n2)
    {
        merged[k++] = b[j++];
    }

    printf("Merged sorted array: ");
    for (i = 0; i < n1 + n2; i++)
    {
        printf("%d ", merged[i]);
    }
    printf("\n");

    return 0;
}
