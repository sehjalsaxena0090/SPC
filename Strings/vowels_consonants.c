/*
 * Program : Count Vowels and Consonants
 * Topic   : Strings
 * Details : Counts vowels and consonants in a line of text, ignoring spaces,
 *           digits and symbols.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc vowels_consonants.c -o vowels_consonants
 */

#include <ctype.h>
#include <stdio.h>
#include <string.h>

int main(void)
{
    char str[100];
    int i, vowels = 0, consonants = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    for (i = 0; str[i] != '\0'; i++)
    {
        char ch = (char)tolower((unsigned char)str[i]);

        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
        {
            vowels++;
        }
        else if (isalpha((unsigned char)ch))
        {
            consonants++;
        }
    }

    printf("Number of vowels = %d and consonants = %d\n", vowels, consonants);
    return 0;
}
