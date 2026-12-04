/*
 * Program : Grade Calculator
 * Topic   : Decision Making
 * Details : Calculates percentage from 5 subject marks and assigns a grade
 *           using an if-else ladder.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc grade_calculator.c -o grade_calculator
 */

#include <stdio.h>

int main(void)
{
    int m1, m2, m3, m4, m5;
    double percentage;

    printf("Enter marks in 5 subjects (out of 100): ");
    scanf("%d %d %d %d %d", &m1, &m2, &m3, &m4, &m5);

    percentage = (m1 + m2 + m3 + m4 + m5) / 5.0;
    printf("Percentage = %.2f%%\n", percentage);

    if (percentage >= 90)
    {
        printf("Grade: A+\n");
    }
    else if (percentage >= 80)
    {
        printf("Grade: A\n");
    }
    else if (percentage >= 70)
    {
        printf("Grade: B\n");
    }
    else if (percentage >= 60)
    {
        printf("Grade: C\n");
    }
    else if (percentage >= 40)
    {
        printf("Grade: D\n");
    }
    else
    {
        printf("Grade: F (Fail)\n");
    }

    return 0;
}
