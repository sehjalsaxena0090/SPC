/*
 * Program   : Mathematical expressions using math.h
 * Subject   : Structured Programming Concepts (26CSE0105)
 * Experiment: 9
 * Name      : Sehjal Saxena
 * Roll No.  : 2610990090
 */
#include <stdio.h>
#include <math.h>

int main()
{
    double u, a, t, b, c, p;

    printf("Enter u, a, t, b, c and p: ");
    scanf("%lf%lf%lf%lf%lf%lf", &u, &a, &t, &b, &c, &p);

    printf("V = %.2f\n", u + a * t);
    printf("S = %.2f\n", u * t + 0.5 * a * t * t);
    printf("T = %.2f\n", 2 * a + sqrt(b) + 9 * c);
    printf("H = %.2f\n", sqrt(b * b + p * p));
    return 0;
}
