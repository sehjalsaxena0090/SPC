/*
 * Program : Variable Scope
 * Topic   : Basics
 * Details : Shows global, local and block scope, and how an inner variable
 *           hides an outer one.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc variable_scope.c -o variable_scope
 */

#include <stdio.h>

int globalNumber = 100; /* visible to every function in this file */

void showGlobal(void)
{
    printf("Inside showGlobal()  : globalNumber = %d\n", globalNumber);
}

int main(void)
{
    int firstNumber = 25; /* local to main() */
    printf("Local variable       : firstNumber = %d\n", firstNumber);

    firstNumber = 37;
    printf("After reassignment   : firstNumber = %d\n", firstNumber);

    {
        int firstNumber = 5; /* block scope: hides the outer variable */
        printf("Inside inner block   : firstNumber = %d\n", firstNumber);
    }

    printf("Outside inner block  : firstNumber = %d\n", firstNumber);

    globalNumber += 1;
    showGlobal();

    return 0;
}
