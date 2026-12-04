/*
 * Program : Largest of Three Numbers
 * Topic   : Decision Making
 * Details : Finds the largest among three integers using an if-else if ladder.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc largest_of_three.c -o largest_of_three
 */

#include <stdio.h>

int main(void)
{
    int a, b, c;

    printf("Enter three integers: ");
    scanf("%d %d %d", &a, &b, &c);

    if (a >= b && a >= c)
    {
        printf("Largest = %d\n", a);
    }
    else if (b >= a && b >= c)
    {
        printf("Largest = %d\n", b);
    }
    else
    {
        printf("Largest = %d\n", c);
    }

    return 0;
}
