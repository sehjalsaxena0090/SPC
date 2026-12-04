/*
 * Program : Sum of Array Elements
 * Topic   : Arrays and Matrices
 * Details : Adds all the elements of an integer array.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc array_sum.c -o array_sum
 */

#include <stdio.h>

int main(void)
{
    int arr[5] = {56, 23, 86, 24, 66};
    int n = sizeof(arr) / sizeof(arr[0]);
    int sum = 0;

    for (int i = 0; i < n; i++)
    {
        sum += arr[i];
    }

    printf("Sum of the array = %d\n", sum);
    return 0;
}
