/*
 * Program : Decimal to Binary
 * Topic   : Loops and Patterns
 * Details : Converts a decimal number to binary by repeated division by 2.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc decimal_to_binary.c -o decimal_to_binary
 */

#include <stdio.h>

int main(void)
{
    int decimal, bits[32], i = 0, j;

    printf("Enter a decimal number: ");
    scanf("%d", &decimal);

    if (decimal == 0)
    {
        bits[i++] = 0;
    }

    while (decimal > 0)
    {
        bits[i++] = decimal % 2;
        decimal /= 2;
    }

    printf("Binary value = ");
    for (j = i - 1; j >= 0; j--)
    {
        printf("%d", bits[j]);
    }
    printf("\n");

    return 0;
}
