/*
 * Program : Powers of a Number
 * Topic   : Loops and Patterns
 * Details : Prints n^0, n^1, ... n^10 by repeated multiplication.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc power_table.c -o power_table
 */

#include <stdio.h>

int main(void)
{
    int n, i;
    long long power = 1;

    printf("Enter a number: ");
    scanf("%d", &n);

    for (i = 0; i <= 10; i++)
    {
        printf("%d ^ %2d = %lld\n", n, i, power);
        power *= n;
    }

    return 0;
}
