/*
 * Program : Enumeration (enum) Example
 * Topic   : Basics
 * Details : Defines an enum for days of the week and maps user input to day
 *           names.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc enum_example.c -o enum_example
 */

#include <stdio.h>

enum Day
{
    MON = 1,
    TUE,
    WED,
    THU,
    FRI,
    SAT,
    SUN
};

int main(void)
{
    int d;

    printf("Enter day number (1 = Mon ... 7 = Sun): ");
    scanf("%d", &d);

    switch ((enum Day)d)
    {
    case MON:
        printf("Monday (Weekday)\n");
        break;
    case TUE:
        printf("Tuesday (Weekday)\n");
        break;
    case WED:
        printf("Wednesday (Weekday)\n");
        break;
    case THU:
        printf("Thursday (Weekday)\n");
        break;
    case FRI:
        printf("Friday (Weekday)\n");
        break;
    case SAT:
        printf("Saturday (Weekend)\n");
        break;
    case SUN:
        printf("Sunday (Weekend)\n");
        break;
    default:
        printf("Invalid day number!\n");
    }

    return 0;
}
