/*
 * Program : Maximum Element of an Array
 * Topic   : Arrays and Matrices
 * Details : Finds the largest value in an array.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc array_maximum.c -o array_maximum
 */

#include <stdio.h>

int main(void)
{
    int arr[5] = {56, 23, 86, 24, 66};
    int n = sizeof(arr) / sizeof(arr[0]);
    int max = arr[0];

    printf("Array elements: ");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
        if (arr[i] > max)
        {
            max = arr[i];
        }
    }

    printf("\nThe maximum value of the array is: %d\n", max);
    return 0;
}
