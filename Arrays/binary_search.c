/*
 * Program : Binary Search in a Sorted Array
 * Topic   : Arrays and Matrices
 * Details : Searches for a target element in a sorted ascending array in
 *           O(log n) time.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc binary_search.c -o binary_search
 */

#include <stdio.h>

int main(void)
{
    int n, i, key, low, high, mid, found = -1;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d sorted elements (ascending): ", n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter value to search: ");
    scanf("%d", &key);

    low = 0;
    high = n - 1;
    while (low <= high)
    {
        mid = low + (high - low) / 2;
        if (arr[mid] == key)
        {
            found = mid;
            break;
        }
        else if (arr[mid] < key)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }

    if (found != -1)
    {
        printf("%d found at index %d\n", key, found);
    }
    else
    {
        printf("%d not found in the array\n", key);
    }

    return 0;
}
