/*
 * Program : Linear Search in an Array
 * Topic   : Arrays and Matrices
 * Details : Searches for a target value in a 1D array and prints its index.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc linear_search.c -o linear_search
 */

#include <stdio.h>

int main(void)
{
    int n, i, key, foundIndex = -1;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter value to search: ");
    scanf("%d", &key);

    for (i = 0; i < n; i++)
    {
        if (arr[i] == key)
        {
            foundIndex = i;
            break;
        }
    }

    if (foundIndex != -1)
    {
        printf("%d found at index %d (position %d)\n", key, foundIndex, foundIndex + 1);
    }
    else
    {
        printf("%d not found in the array\n", key);
    }

    return 0;
}
