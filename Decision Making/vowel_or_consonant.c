/*
 * Program : Vowel or Consonant Checker
 * Topic   : Decision Making
 * Details : Checks whether an input character is a vowel, consonant or not an
 *           alphabet using ctype.h and switch.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc vowel_or_consonant.c -o vowel_or_consonant
 */

#include <ctype.h>
#include <stdio.h>

int main(void)
{
    char ch;

    printf("Enter a character: ");
    scanf(" %c", &ch);

    if (!isalpha((unsigned char)ch))
    {
        printf("'%c' is not an alphabet.\n", ch);
        return 0;
    }

    switch (tolower((unsigned char)ch))
    {
    case 'a':
    case 'e':
    case 'i':
    case 'o':
    case 'u':
        printf("'%c' is a Vowel.\n", ch);
        break;
    default:
        printf("'%c' is a Consonant.\n", ch);
    }

    return 0;
}
