/*
 * Program : Manual String Length, Copy and Compare
 * Topic   : Strings
 * Details : Implements strlen, strcpy and strcmp logic manually without using
 *           string.h functions.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc manual_string_ops.c -o manual_string_ops
 */

#include <stdio.h>

int myStrlen(const char *s)
{
    int len = 0;
    while (s[len] != '\0')
    {
        len++;
    }
    return len;
}

void myStrcpy(char *dest, const char *src)
{
    int i = 0;
    while ((dest[i] = src[i]) != '\0')
    {
        i++;
    }
}

int myStrcmp(const char *s1, const char *s2)
{
    int i = 0;
    while (s1[i] != '\0' && s1[i] == s2[i])
    {
        i++;
    }
    return (unsigned char)s1[i] - (unsigned char)s2[i];
}

int main(void)
{
    char s1[100], s2[100], copy[100];

    printf("Enter first word: ");
    scanf("%99s", s1);
    printf("Enter second word: ");
    scanf("%99s", s2);

    printf("Length of \"%s\" = %d\n", s1, myStrlen(s1));
    myStrcpy(copy, s1);
    printf("Copied string      = \"%s\"\n", copy);

    int cmp = myStrcmp(s1, s2);
    if (cmp == 0)
    {
        printf("Strings are equal.\n");
    }
    else if (cmp < 0)
    {
        printf("\"%s\" comes before \"%s\".\n", s1, s2);
    }
    else
    {
        printf("\"%s\" comes after \"%s\".\n", s1, s2);
    }

    return 0;
}
