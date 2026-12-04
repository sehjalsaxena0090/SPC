/*
 * Program : Static Local Variable in a Function
 * Topic   : Functions and Recursion
 * Details : Shows how a static variable inside a function preserves its value
 *           between calls.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc static_variable_function.c -o static_variable_function
 */

#include <stdio.h>

int nextTicketNumber(void)
{
    static int ticket = 1000;
    ticket++;
    return ticket;
}

int main(void)
{
    int i;

    for (i = 1; i <= 5; i++)
    {
        printf("Issued ticket #%d -> %d\n", i, nextTicketNumber());
    }

    return 0;
}
