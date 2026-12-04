/*
 * Program : Student Topper Finder using Array of Structures
 * Topic   : Structures and Unions
 * Details : Reads marks of n students into an array of structs and finds the
 *           highest scorer and class average.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc student_topper.c -o student_topper
 */

#include <stdio.h>

struct Student
{
    int roll;
    char name[40];
    float marks;
};

int main(void)
{
    int n, i, topperIdx = 0;
    float total = 0.0f;

    printf("Enter number of students: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Number of students must be positive.\n");
        return 1;
    }

    struct Student s[n];
    for (i = 0; i < n; i++)
    {
        printf("Student %d (roll name marks): ", i + 1);
        scanf("%d %39s %f", &s[i].roll, s[i].name, &s[i].marks);
        total += s[i].marks;
        if (s[i].marks > s[topperIdx].marks)
        {
            topperIdx = i;
        }
    }

    printf("\nClass Average : %.2f\n", total / n);
    printf("Topper        : %s (Roll %d) with %.2f marks\n",
           s[topperIdx].name, s[topperIdx].roll, s[topperIdx].marks);

    return 0;
}
