/*
 * Program : Pass by Reference (Call by Address)
 * Topic   : Functions and Recursion
 * Details : Demonstrates how passing pointers allows a function to modify
 *           variables in the caller (swap and min/max).
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc pass_by_reference.c -o pass_by_reference
 */

#include <stdio.h>

void swapAndOrder(int *minPtr, int *maxPtr)
{
    if (*minPtr > *maxPtr)
    {
        int temp = *minPtr;
        *minPtr = *maxPtr;
        *maxPtr = temp;
    }
}

int main(void)
{
    int a, b;

    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);

    printf("Before: a = %d, b = %d\n", a, b);
    swapAndOrder(&a, &b);
    printf("Ordered (min, max): %d, %d\n", a, b);

    return 0;
}
