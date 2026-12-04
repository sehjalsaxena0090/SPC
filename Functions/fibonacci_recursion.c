/*
 * Program : Fibonacci Series using Recursion
 * Topic   : Functions and Recursion
 * Details : Prints the first n Fibonacci numbers using a recursive function.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc fibonacci_recursion.c -o fibonacci_recursion
 */

#include <stdio.h>

int fibonacci(int n)
{
    if (n == 0)
    {
        return 0;
    }
    if (n == 1)
    {
        return 1;
    }
    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main(void)
{
    int n, i;

    printf("How many terms? ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        printf("%d ", fibonacci(i));
    }
    printf("\n");

    return 0;
}
