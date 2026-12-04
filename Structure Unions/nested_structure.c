/*
 * Program : Nested Structures (Student with Date of Birth)
 * Topic   : Structures and Unions
 * Details : Demonstrates embedding one struct (Date) inside another struct
 *           (Student).
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc nested_structure.c -o nested_structure
 */

#include <stdio.h>

struct Date
{
    int day;
    int month;
    int year;
};

struct Student
{
    int rollNo;
    char name[50];
    struct Date dob;
};

int main(void)
{
    struct Student s;

    printf("Enter Roll No: ");
    scanf("%d", &s.rollNo);
    printf("Enter Name: ");
    scanf(" %49[^\n]", s.name);
    printf("Enter Date of Birth (dd mm yyyy): ");
    scanf("%d %d %d", &s.dob.day, &s.dob.month, &s.dob.year);

    printf("\n--- Student Profile ---\n");
    printf("Roll No : %d\n", s.rollNo);
    printf("Name    : %s\n", s.name);
    printf("DOB     : %02d/%02d/%04d\n", s.dob.day, s.dob.month, s.dob.year);

    return 0;
}
