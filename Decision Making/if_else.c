/*
 * Program : If-Else Statement
 * Topic   : Decision Making
 * Details : Decides pass or fail from the marks entered by the user.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc if_else.c -o if_else
 */

#include <stdio.h>

int main(void)
{
    int marks;

    printf("Enter marks: ");
    scanf("%d", &marks);

    if (marks >= 40)
    {
        printf("Student has passed\n");
    }
    else
    {
        printf("Student has failed\n");
    }

    return 0;
}
