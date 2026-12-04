/*
 * Program : Largest Element using a Pointer
 * Topic   : Pointers
 * Details : Contrasts *p + i (value plus i) with *(p + i) (the i-th element)
 *           and finds the maximum.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc pointer_array_largest.c -o pointer_array_largest
 */

#include <stdio.h>

int main(void)
{
    int arr[5] = {55, 77, 88, 99, 12};
    int *p = arr;
    int max = *p;

    printf("*p + i  (adds i to the first value): ");
    for (int i = 0; i < 5; i++)
    {
        printf("%d ", *p + i);
    }

    printf("\n*(p + i) (i-th element of array)   : ");
    for (int i = 0; i < 5; i++)
    {
        printf("%d ", *(p + i));
    }
    printf("\n");

    for (int i = 1; i < 5; i++)
    {
        if (*(p + i) > max)
        {
            max = *(p + i);
        }
    }

    printf("Max : %d\n", max);
    return 0;
}
