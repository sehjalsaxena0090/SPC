/*
 * Program   : Area of a circle using #define
 * Subject   : Structured Programming Concepts (26CSE0105)
 * Experiment: 3
 * Name      : Sehjal Saxena
 * Roll No.  : 2610990090
 */
#include <stdio.h>
#define PI 3.14

int main()
{
    float radius = 5, area;
    area = PI * radius * radius;
    printf("Area of circle = %.2f\n", area);
    return 0;
}
