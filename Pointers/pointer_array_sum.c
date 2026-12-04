/*
 * Program : Sum of Array using a Pointer
 * Topic   : Pointers
 * Details : Walks over an array with pointer arithmetic and adds the elements.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc pointer_array_sum.c -o pointer_array_sum
 */

#include <stdio.h>

int main(void)
{
    int arr[5] = {11, 72, 43, 4, 15};
    int *p = arr;
    int sum = 0;

    for (int i = 0; i < 5; i++)
    {
        sum += *(p + i);
    }

    printf("Sum = %d\n", sum);
    return 0;
}
