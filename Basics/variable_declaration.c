/*
 * Program : Variable Declaration and Initialisation
 * Topic   : Basics
 * Details : Declares variables of different data types and prints them with
 *           matching format specifiers.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc variable_declaration.c -o variable_declaration
 */

#include <stdio.h>

int main(void)
{
    int age = 20;
    float height = 5.7f;
    char grade = 'A';
    double pi = 3.14159265359;

    printf("Age    : %d\n", age);
    printf("Height : %.1f\n", height);
    printf("Grade  : %c\n", grade);
    printf("Pi     : %.5lf\n", pi);

    return 0;
}
