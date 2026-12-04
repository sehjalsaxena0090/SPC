/*
 * Program : Case Conversion (Upper, Lower, Toggle)
 * Topic   : Strings
 * Details : Converts a line of text to uppercase, lowercase and toggled case.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc case_conversion.c -o case_conversion
 */

#include <stdio.h>
#include <string.h>

int main(void)
{
    char text[200], upper[200], lower[200], toggle[200];
    int i;

    printf("Enter a sentence: ");
    fgets(text, sizeof(text), stdin);
    text[strcspn(text, "\n")] = '\0';

    for (i = 0; text[i] != '\0'; i++)
    {
        char c = text[i];
        upper[i] = (c >= 'a' && c <= 'z') ? (char)(c - 32) : c;
        lower[i] = (c >= 'A' && c <= 'Z') ? (char)(c + 32) : c;
        if (c >= 'a' && c <= 'z')
        {
            toggle[i] = (char)(c - 32);
        }
        else if (c >= 'A' && c <= 'Z')
        {
            toggle[i] = (char)(c + 32);
        }
        else
        {
            toggle[i] = c;
        }
    }
    upper[i] = lower[i] = toggle[i] = '\0';

    printf("Uppercase : %s\n", upper);
    printf("Lowercase : %s\n", lower);
    printf("Toggled   : %s\n", toggle);

    return 0;
}
