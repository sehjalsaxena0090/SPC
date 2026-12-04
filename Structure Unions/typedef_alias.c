/*
 * Program : typedef - Type Aliases
 * Topic   : Structures and Unions
 * Details : Creates aliases for a basic type and for a structure using
 *           typedef.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc typedef_alias.c -o typedef_alias
 */

#include <stdio.h>
#include <string.h>

typedef int integer;

struct student
{
    int rollNo;
    char studentName[50];
};

typedef struct
{
    int empId;
    char teacherName[30];
} teacher;

int main(void)
{
    integer a = 10, c = 25;
    int x = 30;

    struct student s1 = {1, "Sehjal Saxena"};
    teacher t1;

    t1.empId = 501;
    strcpy(t1.teacherName, "Dr. Abhishek Khanna");

    printf("a = %d, x = %d, c = %d\n", a, x, c);
    printf("Student : %d - %s\n", s1.rollNo, s1.studentName);
    printf("Teacher : %d - %s\n", t1.empId, t1.teacherName);

    return 0;
}
