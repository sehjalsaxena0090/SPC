/*
 * Program : Pointer to Pointer
 * Topic   : Pointers
 * Details : A function receives the address of a pointer (int **) and changes
 *           the original variable.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc pointer_to_pointer.c -o pointer_to_pointer
 */

#include <stdio.h>

void update(int **ptr)
{
    **ptr = 100;
}

int main(void)
{
    int x = 10;
    int *p = &x;

    printf("Before : x = %d\n", x);
    update(&p);
    printf("After  : x = %d\n", x);

    return 0;
}
