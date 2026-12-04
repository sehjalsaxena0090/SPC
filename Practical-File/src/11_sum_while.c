/*
 * Program   : Sum of first n natural numbers using while loop
 * Subject   : Structured Programming Concepts (26CSE0105)
 * Experiment: 11
 * Name      : Sehjal Saxena
 * Roll No.  : 2610990090
 */
#include <stdio.h>

int main()
{
    int n, i = 1, sum = 0;

    printf("Enter n: ");
    scanf("%d", &n);
    while (i <= n)
    {
        sum = sum + i;
        i++;
    }
    printf("Sum = %d\n", sum);
    return 0;
}
