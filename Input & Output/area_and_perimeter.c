/*
 * Program : Area and Perimeter of Shapes
 * Topic   : Input and Output
 * Details : Reads dimensions of a rectangle and a circle and prints their
 *           area and perimeter/circumference.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc area_and_perimeter.c -o area_and_perimeter
 */

#include <stdio.h>

#define PI 3.14159

int main(void)
{
    double length, breadth, radius;

    printf("Enter length and breadth of rectangle: ");
    scanf("%lf %lf", &length, &breadth);

    printf("Rectangle Area      = %.2f\n", length * breadth);
    printf("Rectangle Perimeter = %.2f\n\n", 2 * (length + breadth));

    printf("Enter radius of circle: ");
    scanf("%lf", &radius);

    printf("Circle Area          = %.2f\n", PI * radius * radius);
    printf("Circle Circumference = %.2f\n", 2 * PI * radius);

    return 0;
}
