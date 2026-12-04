/*
 * Program : Swap Two Numbers
 * Topic   : Basics
 * Details : Swaps two integers first using a temporary variable and then
 *           without using a third variable.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc swap_two_numbers.c -o swap_two_numbers
 */

#include <stdio.h>

int main(void)
{
    int a, b, temp;

    printf("Enter two integers (a b): ");
    scanf("%d %d", &a, &b);

    temp = a;
    a = b;
    b = temp;
    printf("After swap (using temp)   : a = %d, b = %d\n", a, b);

    a = a + b;
    b = a - b;
    a = a - b;
    printf("Swapped back (without temp): a = %d, b = %d\n", a, b);

    return 0;
}
