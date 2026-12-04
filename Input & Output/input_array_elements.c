/*
 * Program : Input and Display Array Elements
 * Topic   : Input and Output
 * Details : Reads five integers into an array and prints each one with its
 *           position.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc input_array_elements.c -o input_array_elements
 */

#include <stdio.h>

int main(void)
{
    int arr[5];
    int i;

    printf("Enter 5 elements of the array:\n");
    for (i = 0; i < 5; i++)
    {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    printf("\nEntered elements of the array are:\n");
    for (i = 0; i < 5; i++)
    {
        printf("Value of element %d is %d\n", i + 1, arr[i]);
    }

    return 0;
}
