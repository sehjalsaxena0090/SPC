/*
 * Program : Function Pointer Basics
 * Topic   : Pointers
 * Details : Demonstrates declaring a function pointer and using it as a
 *           callback for arithmetic operations.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc function_pointer_basics.c -o function_pointer_basics
 */

#include <stdio.h>

int add(int a, int b) { return a + b; }
int subtract(int a, int b) { return a - b; }
int multiply(int a, int b) { return a * b; }

void compute(int x, int y, int (*op)(int, int), const char *label)
{
    printf("%s(%d, %d) = %d\n", label, x, y, op(x, y));
}

int main(void)
{
    int a = 15, b = 4;

    compute(a, b, add, "add");
    compute(a, b, subtract, "subtract");
    compute(a, b, multiply, "multiply");

    return 0;
}
