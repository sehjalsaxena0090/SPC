/*
 * Program : Swap Using Bitwise XOR
 * Topic   : Operators
 * Details : Swaps two integers in place using the bitwise XOR (^) operator
 *           without a temporary variable.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc bitwise_swap.c -o bitwise_swap
 */

#include <stdio.h>

int main(void)
{
    int a, b;

    printf("Enter two integers (a b): ");
    scanf("%d %d", &a, &b);

    printf("Before swap: a = %d, b = %d\n", a, b);

    if (a != b)
    {
        a = a ^ b;
        b = a ^ b;
        a = a ^ b;
    }

    printf("After swap : a = %d, b = %d\n", a, b);
    return 0;
}
