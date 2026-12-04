/*
 * Program : Array Declaration and Access
 * Topic   : Arrays and Matrices
 * Details : Declares and initialises arrays, modifies an element and uses
 *           sizeof to find the length.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc array_declaration.c -o array_declaration
 */

#include <stdio.h>

int main(void)
{
    int arr[7] = {2, 74, 6, 31, 78, 66, 23};
    float prices[7] = {2.04f, 74.90f, 6.68f, 31.46f, 78.34f, 66.47f, 23.59f};
    int i;

    printf("First element        : %d\n", arr[0]);
    arr[0] = 42;
    printf("After arr[0] = 42    : %d\n", arr[0]);

    printf("\nForward  (first 5)   : ");
    for (i = 0; i < 5; i++)
    {
        printf("%d ", arr[i]);
    }

    printf("\nBackward (first 5)   : ");
    for (i = 4; i >= 0; i--)
    {
        printf("%d ", arr[i]);
    }

    printf("\n\nint array   : %zu bytes, %zu elements, %zu bytes each\n", sizeof(arr),
           sizeof(arr) / sizeof(arr[0]), sizeof(arr[0]));
    printf("float array : %zu bytes, %zu elements, %zu bytes each\n", sizeof(prices),
           sizeof(prices) / sizeof(prices[0]), sizeof(prices[0]));

    return 0;
}
