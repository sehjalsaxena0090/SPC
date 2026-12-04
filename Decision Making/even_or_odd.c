/*
 * Program : Even or Odd Check
 * Topic   : Decision Making
 * Details : Checks whether an entered integer is even or odd using %.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc even_or_odd.c -o even_or_odd
 */

#include <stdio.h>

int main(void)
{
    int n;

    printf("Enter an integer: ");
    scanf("%d", &n);

    if (n % 2 == 0)
    {
        printf("%d is Even\n", n);
    }
    else
    {
        printf("%d is Odd\n", n);
    }

    return 0;
}
