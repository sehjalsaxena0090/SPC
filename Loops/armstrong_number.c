/*
 * Program : Armstrong Number Check
 * Topic   : Loops and Patterns
 * Details : Checks whether an n-digit integer equals the sum of its digits
 *           each raised to the power n.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc armstrong_number.c -o armstrong_number
 */

#include <stdio.h>

static long long intPow(int base, int exp)
{
    long long res = 1;
    while (exp-- > 0)
    {
        res *= base;
    }
    return res;
}

int main(void)
{
    int num, temp, digits = 0;
    long long sum = 0;

    printf("Enter a non-negative integer: ");
    scanf("%d", &num);

    if (num < 0)
    {
        printf("Please enter a non-negative integer.\n");
        return 1;
    }

    temp = num;
    do
    {
        digits++;
        temp /= 10;
    } while (temp > 0);

    temp = num;
    do
    {
        sum += intPow(temp % 10, digits);
        temp /= 10;
    } while (temp > 0);

    if (sum == num)
    {
        printf("%d is an Armstrong number.\n", num);
    }
    else
    {
        printf("%d is NOT an Armstrong number.\n", num);
    }

    return 0;
}
