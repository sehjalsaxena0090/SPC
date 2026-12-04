/*
 * Program : Convert Days into Years, Weeks and Days
 * Topic   : Operators
 * Details : Breaks a number of days into years (365 days), weeks and remaining
 *           days.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc days_to_years_weeks_days.c -o days_to_years_weeks_days
 */

#include <stdio.h>

int main(void)
{
    int days, years, weeks, remainingDays;

    printf("Enter number of days: ");
    scanf("%d", &days);

    years = days / 365;
    weeks = (days % 365) / 7;
    remainingDays = (days % 365) % 7;

    printf("Years: %d\nWeeks: %d\nDays : %d\n", years, weeks, remainingDays);
    return 0;
}
