/*
 * Program : Function Prototype
 * Topic   : Functions and Recursion
 * Details : Declares multiply() before main() and defines it afterwards.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc function_prototype.c -o function_prototype
 */

#include <stdio.h>

int multiply(int, int); /* prototype */

int main(void)
{
    int result = multiply(4, 5);
    printf("Multiplication = %d\n", result);
    return 0;
}

int multiply(int x, int y)
{
    return x * y;
}
