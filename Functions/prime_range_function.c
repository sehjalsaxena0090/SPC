/*
 * Program : Prime Numbers in Range using Function
 * Topic   : Functions and Recursion
 * Details : Defines an isPrime() helper function and uses it to list all prime
 *           numbers between low and high.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc prime_range_function.c -o prime_range_function
 */

#include <stdio.h>

int isPrime(int n)
{
    int i;

    if (n <= 1)
    {
        return 0;
    }
    for (i = 2; i * i <= n; i++)
    {
        if (n % i == 0)
        {
            return 0;
        }
    }
    return 1;
}

int main(void)
{
    int low, high, i;

    printf("Enter range (low high): ");
    scanf("%d %d", &low, &high);

    printf("Primes between %d and %d: ", low, high);
    for (i = low; i <= high; i++)
    {
        if (isPrime(i))
        {
            printf("%d ", i);
        }
    }
    printf("\n");

    return 0;
}
