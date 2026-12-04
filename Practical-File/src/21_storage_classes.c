/*
 * Program   : Storage classes: auto, register, static, extern
 * Subject   : Structured Programming Concepts (26CSE0105)
 * Experiment: 21
 * Name      : Sehjal Saxena
 * Roll No.  : 2610990090
 */
#include <stdio.h>

int sharedValue = 50;

void showStatic()
{
    static int count = 0;
    count++;
    printf("Static count = %d\n", count);
}

int main()
{
    auto int localValue = 10;
    register int i;
    extern int sharedValue;

    printf("Auto variable = %d\n", localValue);
    showStatic();
    showStatic();
    for (i = 1; i <= 3; i++)
        printf("%d ", i);
    printf("\nExtern variable = %d\n", sharedValue);
    return 0;
}
