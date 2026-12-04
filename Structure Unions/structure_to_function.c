/*
 * Program : Passing and Returning Structures in Functions
 * Topic   : Structures and Unions
 * Details : Passes a struct by value for display, by pointer for updating,
 *           and returns a struct from a function (distance addition).
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc structure_to_function.c -o structure_to_function
 */

#include <stdio.h>

struct Distance
{
    int feet;
    int inches;
};

void normalize(struct Distance *d)
{
    if (d->inches >= 12)
    {
        d->feet += d->inches / 12;
        d->inches %= 12;
    }
}

struct Distance addDistances(struct Distance a, struct Distance b)
{
    struct Distance sum;
    sum.feet = a.feet + b.feet;
    sum.inches = a.inches + b.inches;
    normalize(&sum);
    return sum;
}

void printDistance(struct Distance d)
{
    printf("%d ft %d in\n", d.feet, d.inches);
}

int main(void)
{
    struct Distance d1 = {5, 8};
    struct Distance d2 = {3, 7};
    struct Distance total = addDistances(d1, d2);

    printf("First  : ");
    printDistance(d1);
    printf("Second : ");
    printDistance(d2);
    printf("Total  : ");
    printDistance(total);

    return 0;
}
