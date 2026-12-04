/*
 * Program : Storage Classes in C
 * Topic   : Basics
 * Details : Demonstrates auto, static, register and extern storage classes.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc storage_classes.c -o storage_classes
 */

#include <stdio.h>

int globalCount = 100; /* external linkage by default */

void counterDemo(void)
{
    auto int localVar = 1;
    static int staticVar = 1;

    printf("auto = %d, static = %d\n", localVar, staticVar);
    localVar++;
    staticVar++;
}

int main(void)
{
    extern int globalCount;
    register int i;

    printf("extern globalCount = %d\n\n", globalCount);

    for (i = 1; i <= 3; i++)
    {
        printf("Call %d -> ", i);
        counterDemo();
    }

    return 0;
}
