/*
 * Program : Bitwise Even/Odd & Power of Two Check
 * Topic   : Operators
 * Details : Uses bitwise AND (&) to test whether an integer is even/odd and
 *           whether it is a power of two.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc bitwise_even_odd.c -o bitwise_even_odd
 */

#include <stdio.h>

int main(void)
{
    int n;

    printf("Enter a positive integer: ");
    scanf("%d", &n);

    if (n & 1)
    {
        printf("%d is Odd (LSB is 1)\n", n);
    }
    else
    {
        printf("%d is Even (LSB is 0)\n", n);
    }

    if (n > 0 && (n & (n - 1)) == 0)
    {
        printf("%d is a power of 2\n", n);
    }
    else
    {
        printf("%d is NOT a power of 2\n", n);
    }

    return 0;
}
