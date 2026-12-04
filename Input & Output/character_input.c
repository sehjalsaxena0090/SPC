/*
 * Program : Character Input
 * Topic   : Input and Output
 * Details : Reads and prints a single character (a student grade).
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc character_input.c -o character_input
 */

#include <stdio.h>

int main(void)
{
    char grade;

    printf("Enter student grade: ");
    scanf("%c", &grade);
    printf("Grade of the student is %c\n", grade);

    return 0;
}
