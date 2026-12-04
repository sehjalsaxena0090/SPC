/*
 * Program : Modify an Array through a Pointer
 * Topic   : Pointers
 * Details : Passes an array to a function as a pointer and increments each
 *           element.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc modify_array_using_pointer.c -o modify_array_using_pointer
 */

#include <stdio.h>

void increment(int *arr, int size)
{
    for (int i = 0; i < size; i++)
    {
        *(arr + i) = *(arr + i) + 1;
    }
}

int main(void)
{
    int arr[] = {11, 22, 33, 44, 55};
    int size = sizeof(arr) / sizeof(arr[0]);

    printf("Before : ");
    for (int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }

    increment(arr, size);

    printf("\nAfter  : ");
    for (int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
