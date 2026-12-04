/*
 * Program : Multiplication Table
 * Topic   : Loops and Patterns
 * Details : Prints the multiplication table of n up to a chosen limit.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc multiplication_table.c -o multiplication_table
 */

#include <stdio.h>

int main(void)
{
    int n, limit, i;

    printf("Enter number and limit (e.g. 7 10): ");
    scanf("%d %d", &n, &limit);

    for (i = 1; i <= limit; i++)
    {
        printf("%d x %2d = %d\n", n, i, n * i);
    }

    return 0;
}
