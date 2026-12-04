/*
 * Program : Reverse an Array using Pointers
 * Topic   : Pointers
 * Details : Uses a start and an end pointer to reverse an array, and compares
 *           arr, &arr and arr + 1.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc pointer_array_reverse.c -o pointer_array_reverse
 */

#include <stdio.h>

int main(void)
{
    int arr[5] = {33, 14, 98, 34, 27};
    int *start = arr;
    int *end = arr + 4;
    int temp;

    printf("arr       = %p\n", (void *)arr);
    printf("&arr      = %p  (same address, but type is int (*)[5])\n", (void *)&arr);
    printf("arr + 1   = %p  (moves by sizeof(int) = %zu bytes)\n", (void *)(arr + 1), sizeof(int));
    printf("&arr + 1  = %p  (moves by the whole array = %zu bytes)\n", (void *)(&arr + 1),
           sizeof(arr));

    printf("\nBefore : ");
    for (int i = 0; i < 5; i++)
    {
        printf("%d ", arr[i]);
    }

    while (start < end)
    {
        temp = *start;
        *start = *end;
        *end = temp;
        start++;
        end--;
    }

    printf("\nAfter  : ");
    for (int i = 0; i < 5; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
