/*
 * Program : Declaring a Structure
 * Topic   : Structures and Unions
 * Details : Defines an employee structure, assigns its members and prints
 *           them.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc declare_structure.c -o declare_structure
 */

#include <stdio.h>
#include <string.h>

struct employee
{
    int employeeId;
    char employeeName[100];
    long salary;
};

int main(void)
{
    struct employee e1;

    e1.employeeId = 3445;
    strcpy(e1.employeeName, "Rajesh");
    e1.salary = 45000;

    printf("Employee name   : %s\n", e1.employeeName);
    printf("Employee id     : %d\n", e1.employeeId);
    printf("Employee salary : %ld\n", e1.salary);

    return 0;
}
