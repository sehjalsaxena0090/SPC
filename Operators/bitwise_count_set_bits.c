/*
 * Program : Count Set Bits of a Number
 * Topic   : Operators
 * Details : Counts the number of 1 bits in an integer using the & and >>
 *           operators.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc bitwise_count_set_bits.c -o bitwise_count_set_bits
 */

#include <stdio.h>

int main(void)
{
    int n, count = 0;

    printf("Enter a non-negative number: ");
    scanf("%d", &n);

    while (n > 0)
    {
        count += n & 1; /* add the lowest bit */
        n >>= 1;        /* move to the next bit */
    }

    printf("Number of set bits = %d\n", count);

    return 0;
}
