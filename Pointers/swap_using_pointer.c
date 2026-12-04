/*
 * Program : Swap Two Numbers using Pointers
 * Topic   : Pointers
 * Details : Passes addresses to a function so that it can change the caller's
 *           variables.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc swap_using_pointer.c -o swap_using_pointer
 */

#include <stdio.h>

void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main(void)
{
    int x = 10, y = 20;

    printf("Before swap : x = %d, y = %d\n", x, y);
    swap(&x, &y);
    printf("After swap  : x = %d, y = %d\n", x, y);

    return 0;
}
