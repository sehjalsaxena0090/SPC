/*
 * Program : Do-While Input Validation
 * Topic   : Loops and Patterns
 * Details : Uses a do-while loop to ensure the user enters a valid mark
 *           between 0 and 100.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc do_while_validation.c -o do_while_validation
 */

#include <stdio.h>

int main(void)
{
    int marks;

    do
    {
        printf("Enter marks (0 - 100): ");
        if (scanf("%d", &marks) != 1)
        {
            return 1;
        }
        if (marks < 0 || marks > 100)
        {
            printf("Invalid input! Marks must be between 0 and 100.\n");
        }
    } while (marks < 0 || marks > 100);

    printf("Accepted marks: %d\n", marks);
    return 0;
}
