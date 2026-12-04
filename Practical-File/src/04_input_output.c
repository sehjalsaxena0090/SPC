/*
 * Program   : Input and output of name, age and marks
 * Subject   : Structured Programming Concepts (26CSE0105)
 * Experiment: 4
 * Name      : Sehjal Saxena
 * Roll No.  : 2610990090
 */
#include <stdio.h>

int main()
{
    char name[30];
    int age;
    float m1, m2, m3;

    printf("Enter name: ");
    scanf("%29s", name);
    printf("Enter age: ");
    scanf("%d", &age);
    printf("Enter marks in three subjects: ");
    scanf("%f%f%f", &m1, &m2, &m3);

    printf("\nName: %s\n", name);
    printf("Age: %d\n", age);
    printf("Marks: %.2f, %.2f, %.2f\n", m1, m2, m3);
    return 0;
}
