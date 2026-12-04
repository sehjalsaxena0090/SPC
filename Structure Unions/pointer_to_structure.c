/*
 * Program : Pointer to a Structure
 * Topic   : Structures and Unions
 * Details : Accesses structure members through a pointer using the arrow (->)
 *           operator.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc pointer_to_structure.c -o pointer_to_structure
 */

#include <stdio.h>

struct employee
{
    int employeeId;
    float salary;
};

int main(void)
{
    struct employee e1 = {2100, 5500000};
    struct employee *ptr = &e1;

    printf("Employee id : %d\n", ptr->employeeId);
    printf("Salary      : %.2f\n", ptr->salary);

    ptr->salary += 50000; /* same as (*ptr).salary += 50000 */
    printf("Updated salary : %.2f\n", e1.salary);

    return 0;
}
