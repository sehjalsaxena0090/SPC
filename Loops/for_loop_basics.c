/*
 * Program : For Loop Basics
 * Topic   : Loops and Patterns
 * Details : Prints a multiplication table and the sum of the first n numbers
 *           using for loops.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc for_loop_basics.c -o for_loop_basics
 */

#include <stdio.h>

int main(void)
{
    int n, i, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    printf("\nMultiplication table of %d\n", n);
    for (i = 1; i <= 10; i++)
    {
        printf("%d x %2d = %d\n", n, i, n * i);
    }

    for (i = 1; i <= n; i++)
    {
        sum += i;
    }
    printf("\nSum of first %d natural numbers = %d\n", n, sum);

    return 0;
}
