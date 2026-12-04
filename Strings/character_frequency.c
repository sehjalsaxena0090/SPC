/*
 * Program : Character Frequency
 * Topic   : Strings
 * Details : Counts how many times a chosen character appears in a string.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc character_frequency.c -o character_frequency
 */

#include <stdio.h>

int main(void)
{
    char str[100], target;
    int i, count = 0;

    printf("Enter a string: ");
    scanf(" %99[^\n]", str);

    printf("Enter the character to count: ");
    scanf(" %c", &target);

    for (i = 0; str[i] != '\0'; i++)
    {
        if (str[i] == target)
        {
            count++;
        }
    }

    printf("'%c' appears %d time(s)\n", target, count);
    return 0;
}
