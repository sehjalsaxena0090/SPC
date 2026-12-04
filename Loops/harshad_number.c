/*
 * Program : Harshad (Niven) Number Check
 * Topic   : Loops and Patterns
 * Details : Checks whether a positive integer is divisible by the sum of its
 *           digits.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc harshad_number.c -o harshad_number
 */

#include <stdio.h>

int main(void)
{
    int n, temp, digitSum = 0;

    printf("Enter a positive integer: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Not a Harshad number\n");
        return 0;
    }

    temp = n;
    while (temp > 0)
    {
        digitSum += temp % 10;
        temp /= 10;
    }

    if (n % digitSum == 0)
    {
        printf("%d is a Harshad number\n", n);
    }
    else
    {
        printf("%d is NOT a Harshad number\n", n);
    }

    return 0;
}
