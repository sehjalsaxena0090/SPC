/*
 * Program : Leap Year Checker
 * Topic   : Decision Making
 * Details : Prints 1 if the year is a leap year, otherwise 0.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc leap_year.c -o leap_year
 */

#include <stdio.h>

int main(void)
{
    int year;

    printf("Enter a year: ");
    scanf("%d", &year);

    if (year % 400 == 0 || (year % 4 == 0 && year % 100 != 0))
    {
        printf("1\n");
    }
    else
    {
        printf("0\n");
    }

    return 0;
}
