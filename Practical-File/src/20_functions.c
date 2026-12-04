/*
 * Program   : Functions: factorial, prime check and swap using pointers
 * Subject   : Structured Programming Concepts (26CSE0105)
 * Experiment: 20
 * Name      : Sehjal Saxena
 * Roll No.  : 2610990090
 */
#include <stdio.h>

int factorial(int n)
{
    int f = 1;
    for (int i = 1; i <= n; i++)
        f = f * i;
    return f;
}

int isPrime(int n)
{
    if (n < 2)
        return 0;
    for (int i = 2; i < n; i++)
    {
        if (n % i == 0)
            return 0;
    }
    return 1;
}

void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main()
{
    int a = 10, b = 20;
    printf("Factorial of 5 = %d\n", factorial(5));
    printf("Is 7 prime? %s\n", isPrime(7) ? "Yes" : "No");
    swap(&a, &b);
    printf("After swap: a = %d, b = %d\n", a, b);
    return 0;
}
