/*
 * Program : Binary to Decimal
 * Topic   : Loops and Patterns
 * Details : Converts a binary number (entered as digits 0/1) into decimal.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc binary_to_decimal.c -o binary_to_decimal
 */

#include <stdio.h>

int main(void)
{
    int binary, decimal = 0, remainder, base = 1;

    printf("Enter a binary number: ");
    scanf("%d", &binary);

    while (binary != 0)
    {
        remainder = binary % 10;
        decimal += remainder * base;
        base *= 2;
        binary /= 10;
    }

    printf("Decimal value = %d\n", decimal);

    return 0;
}
