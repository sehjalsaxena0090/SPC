/*
 * Program : Count Words, Digits and Special Characters
 * Topic   : Strings
 * Details : Analyzes a line of text and counts words, alphabets, digits and
 *           special characters.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc count_words_chars.c -o count_words_chars
 */

#include <ctype.h>
#include <stdio.h>
#include <string.h>

int main(void)
{
    char line[256];
    int alphabets = 0, digits = 0, spaces = 0, special = 0, words = 0;
    int inWord = 0, i;

    printf("Enter a line of text: ");
    fgets(line, sizeof(line), stdin);
    line[strcspn(line, "\n")] = '\0';

    for (i = 0; line[i] != '\0'; i++)
    {
        unsigned char c = (unsigned char)line[i];
        if (isalpha(c))
        {
            alphabets++;
        }
        else if (isdigit(c))
        {
            digits++;
        }
        else if (isspace(c))
        {
            spaces++;
        }
        else
        {
            special++;
        }

        if (!isspace(c) && !inWord)
        {
            inWord = 1;
            words++;
        }
        else if (isspace(c))
        {
            inWord = 0;
        }
    }

    printf("Words      : %d\n", words);
    printf("Alphabets  : %d\n", alphabets);
    printf("Digits     : %d\n", digits);
    printf("Spaces     : %d\n", spaces);
    printf("Special    : %d\n", special);

    return 0;
}
