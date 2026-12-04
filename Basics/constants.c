/*
 * Program : Constants: const and #define
 * Topic   : Basics
 * Details : Demonstrates a const variable and a #define macro constant.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc constants.c -o constants
 */

#include <stdio.h>

#define PI 3.14

int main(void)
{
    const int a = 10;

    printf("a = %d\n", a);
    /* a = 20;  <- error: assignment of read-only variable 'a' */

    int b = (int)(a * PI);
    printf("a * PI (truncated to int) = %d\n", b);

    return 0;
}
