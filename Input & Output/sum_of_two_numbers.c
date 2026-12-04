/*
 * Program : Sum of Two Numbers
 * Topic   : Input and Output
 * Details : Reads two integers from the keyboard and prints their sum.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc sum_of_two_numbers.c -o sum_of_two_numbers
 */

#include <stdio.h>

int main(void)
{
    int a, b, sum;

    printf("Enter first number  : ");
    scanf("%d", &a);
    printf("Enter second number : ");
    scanf("%d", &b);

    sum = a + b;
    printf("The sum of the two numbers is: %d\n", sum);

    return 0;
}
