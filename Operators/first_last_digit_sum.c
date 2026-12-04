/*
 * Program : Sum of First and Last Digit
 * Topic   : Operators
 * Details : Adds the first and the last digit of a four digit number.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc first_last_digit_sum.c -o first_last_digit_sum
 */

#include <stdio.h>

int main(void)
{
    int number, firstDigit, lastDigit;

    printf("Enter a four digit number: ");
    scanf("%d", &number);

    firstDigit = number / 1000;
    lastDigit = number % 10;

    printf("Sum of first and last digit = %d\n", firstDigit + lastDigit);
    return 0;
}
