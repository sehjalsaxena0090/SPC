/*
 * Program : Nested If - Voting Eligibility
 * Topic   : Decision Making
 * Details : A person can vote only if age is 18 or more and they are a
 *           citizen.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc nested_if.c -o nested_if
 */

#include <stdio.h>

int main(void)
{
    int age;
    char citizen;

    printf("Enter age and citizenship (y/n): ");
    scanf("%d %c", &age, &citizen);

    if (age >= 18)
    {
        if (citizen == 'y' || citizen == 'Y')
        {
            printf("Eligible to vote\n");
        }
        else
        {
            printf("Not eligible to vote (not a citizen)\n");
        }
    }
    else
    {
        printf("Not eligible to vote (under 18)\n");
    }

    return 0;
}
