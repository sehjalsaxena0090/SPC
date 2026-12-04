/*
 * Program : Function with Parameters and Return Value
 * Topic   : Functions and Recursion
 * Details : Defines add(a, b), calls it from main() and prints the returned
 *           value.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc function_definition.c -o function_definition
 */

#include <stdio.h>

int add(int a, int b)
{
    return a + b;
}

int main(void)
{
    int result = add(5, 3);
    printf("Sum = %d\n", result);
    return 0;
}
