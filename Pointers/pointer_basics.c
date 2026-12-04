/*
 * Program : Declaring, Initialising and Dereferencing Pointers
 * Topic   : Pointers
 * Details : Shows &, * and how changing *ptr changes the original variable.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc pointer_basics.c -o pointer_basics
 */

#include <stdio.h>

int main(void)
{
    int x = 20;
    int *ptr = &x;

    printf("Value of x                  : %d\n", x);
    printf("Address of x (&x)           : %p\n", (void *)&x);
    printf("Address stored in ptr       : %p\n", (void *)ptr);
    printf("Value at that address (*ptr): %d\n", *ptr);

    *ptr = 45;
    printf("\nAfter *ptr = 45, x = %d\n", x);

    x = 65;
    printf("After x = 65, *ptr = %d\n", *ptr);

    return 0;
}
