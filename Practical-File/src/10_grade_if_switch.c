/*
 * Program   : Grade calculator using if-else ladder and switch
 * Subject   : Structured Programming Concepts (26CSE0105)
 * Experiment: 10
 * Name      : Sehjal Saxena
 * Roll No.  : 2610990090
 */
#include <stdio.h>

int main()
{
    int marks;
    char grade;

    printf("Enter marks: ");
    scanf("%d", &marks);
    if (marks < 0 || marks > 100)
    {
        printf("Invalid marks. Enter a value from 0 to 100.\n");
        return 0;
    }

    if (marks >= 90)
        grade = 'A';
    else if (marks >= 80)
        grade = 'B';
    else if (marks >= 70)
        grade = 'C';
    else if (marks >= 60)
        grade = 'D';
    else
        grade = 'F';

    printf("Grade: %c\n", grade);
    switch (grade)
    {
        case 'A': printf("Excellent\n"); break;
        case 'B': printf("Very good\n"); break;
        case 'C': printf("Good\n"); break;
        case 'D': printf("Needs improvement\n"); break;
        default:  printf("Fail\n");
    }
    return 0;
}
