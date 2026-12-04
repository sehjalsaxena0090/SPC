/*
 * Program : Fibonacci Series using Loop
 * Topic   : Loops and Patterns
 * Details : Prints the first n terms of the Fibonacci sequence iteratively.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc fibonacci_series.c -o fibonacci_series
 */

#include <stdio.h>

int main(void)
{
    int n, i;
    long long first = 0, second = 1, next;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Number of terms must be positive.\n");
        return 1;
    }

    printf("Fibonacci series: ");
    for (i = 1; i <= n; i++)
    {
        printf("%lld ", first);
        next = first + second;
        first = second;
        second = next;
    }
    printf("\n");

    return 0;
}
