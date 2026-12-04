/*
 * Program : Triangle Validity and Type
 * Topic   : Decision Making
 * Details : Checks if three side lengths form a valid triangle and classifies
 *           it as Equilateral, Isosceles or Scalene.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc triangle_type.c -o triangle_type
 */

#include <stdio.h>

int main(void)
{
    int a, b, c;

    printf("Enter three sides of a triangle: ");
    scanf("%d %d %d", &a, &b, &c);

    if (a <= 0 || b <= 0 || c <= 0 || a + b <= c || a + c <= b || b + c <= a)
    {
        printf("Invalid triangle\n");
    }
    else if (a == b && b == c)
    {
        printf("Equilateral triangle\n");
    }
    else if (a == b || b == c || a == c)
    {
        printf("Isosceles triangle\n");
    }
    else
    {
        printf("Scalene triangle\n");
    }

    return 0;
}
