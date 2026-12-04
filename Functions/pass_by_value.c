/*
 * Program : Call by Value
 * Topic   : Functions and Recursion
 * Details : Shows that changing a parameter inside a function does not change
 *           the caller's variable.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc pass_by_value.c -o pass_by_value
 */

#include <stdio.h>

void change(int x)
{
    x = 100;
    printf("Inside change() : x = %d\n", x);
}

int main(void)
{
    int a = 10;

    printf("Before call     : a = %d\n", a);
    change(a);
    printf("After call      : a = %d\n", a);

    return 0;
}
