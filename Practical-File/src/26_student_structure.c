/*
 * Program   : Array of structures: student details
 * Subject   : Structured Programming Concepts (26CSE0105)
 * Experiment: 26
 * Name      : Sehjal Saxena
 * Roll No.  : 2610990090
 */
#include <stdio.h>

struct Student
{
    int roll;
    char name[20];
    float marks;
};

int main()
{
    struct Student s[3];

    for (int i = 0; i < 3; i++)
    {
        printf("Enter roll number, name and marks: ");
        scanf("%d%19s%f", &s[i].roll, s[i].name, &s[i].marks);
    }

    printf("Student details:\n");
    for (int i = 0; i < 3; i++)
        printf("%d %s %.2f\n", s[i].roll, s[i].name, s[i].marks);
    return 0;
}
