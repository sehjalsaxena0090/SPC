/*
 * Program : Reverse a Four Digit Number
 * Topic   : Operators
 * Details : Reverses a four digit number using only / and % operators.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc reverse_four_digit_number.c -o reverse_four_digit_number
 */

#include <stdio.h>

int main(void)
{
    int number, reversed;

    printf("Enter a four digit number: ");
    scanf("%d", &number);

    reversed = (number % 10 * 1000) + ((number / 10) % 10 * 100) + ((number / 100) % 10 * 10) +
               (number / 1000);

    printf("Original : %d\nReversed : %d\n", number, reversed);
    return 0;
}
