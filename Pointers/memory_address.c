/*
 * Program : Address of a Variable
 * Topic   : Pointers
 * Details : Prints the value of a variable together with its memory address
 *           using the & operator.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc memory_address.c -o memory_address
 */

#include <stdio.h>

int main(void)
{
    int x = 10;

    printf("Value of x      : %d\n", x);
    printf("Address of x    : %p\n", (void *)&x);

    return 0;
}
