/*
 * Program : Strong Number Check
 * Topic   : Loops and Patterns
 * Details : Checks if a number equals the sum of factorials of its digits
 *           (e.g. 145 = 1! + 4! + 5!).
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc strong_number.c -o strong_number
 */

#include <stdio.h>

static int factorial(int d)
{
    int f = 1, i;
    for (i = 2; i <= d; i++)
    {
        f *= i;
    }
    return f;
}

int main(void)
{
    int n, temp, sum = 0;

    printf("Enter a positive integer: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Not a Strong number\n");
        return 0;
    }

    temp = n;
    while (temp > 0)
    {
        sum += factorial(temp % 10);
        temp /= 10;
    }

    if (sum == n)
    {
        printf("%d is a Strong number\n", n);
    }
    else
    {
        printf("%d is NOT a Strong number\n", n);
    }

    return 0;
}
