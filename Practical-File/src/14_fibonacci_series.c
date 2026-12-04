/*
 * Program   : Fibonacci series
 * Subject   : Structured Programming Concepts (26CSE0105)
 * Experiment: 14
 * Name      : Sehjal Saxena
 * Roll No.  : 2610990090
 */
#include <stdio.h>

int main()
{
    int n, first = 0, second = 1, next;

    printf("Enter number of terms: ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++)
    {
        printf("%d ", first);
        next = first + second;
        first = second;
        second = next;
    }
    return 0;
}
