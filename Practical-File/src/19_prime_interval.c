/*
 * Program   : Prime numbers in an interval
 * Subject   : Structured Programming Concepts (26CSE0105)
 * Experiment: 19
 * Name      : Sehjal Saxena
 * Roll No.  : 2610990090
 */
#include <stdio.h>

int isPrime(int n)
{
    for (int i = 2; i < n; i++)
    {
        if (n % i == 0)
            return 0;
    }
    if (n < 2)
        return 0;
    return 1;
}

int main()
{
    int low, high;
    printf("Enter interval: ");
    scanf("%d%d", &low, &high);
    printf("Prime numbers: ");
    for (int i = low; i <= high; i++)
    {
        if (isPrime(i))
            printf("%d ", i);
    }
    return 0;
}
