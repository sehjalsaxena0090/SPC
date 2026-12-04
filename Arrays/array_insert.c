/*
 * Program : Insert an Element into an Array
 * Topic   : Arrays and Matrices
 * Details : Inserts a new element at a given (1-based) position by shifting
 *           the elements to the right.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc array_insert.c -o array_insert
 */

#include <stdio.h>

int main(void)
{
    int arr[100], n, newElement, position, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter the new element and its position (1 to %d): ", n + 1);
    scanf("%d %d", &newElement, &position);

    if (position < 1 || position > n + 1)
    {
        printf("Invalid position\n");
        return 1;
    }

    for (i = n; i >= position; i--)
    {
        arr[i] = arr[i - 1];
    }
    arr[position - 1] = newElement;
    n++;

    printf("Array after insertion: ");
    for (i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
