/*
 * Program : Calling a Function
 * Topic   : Functions and Recursion
 * Details : A void function with no parameters that is called from main().
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc function_call.c -o function_call
 */

#include <stdio.h>

void printName(void)
{
    printf("My name is Sehjal Saxena\n");
}

int main(void)
{
    printName();
    return 0;
}
