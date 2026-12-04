/*
 * Program   : Star patterns using nested loops
 * Subject   : Structured Programming Concepts (26CSE0105)
 * Experiment: 16
 * Name      : Sehjal Saxena
 * Roll No.  : 2610990090
 */
#include <stdio.h>

int main()
{
    int n = 5;

    printf("Pattern (a):\n");
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
            printf("* ");
        printf("\n");
    }

    printf("Pattern (b):\n");
    for (int i = 1; i <= n; i++)
    {
        for (int s = 1; s <= n - i; s++)
            printf("  ");
        for (int j = 1; j <= i; j++)
            printf("* ");
        printf("\n");
    }
    return 0;
}
