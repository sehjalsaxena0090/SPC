/*
 * Program : Dynamic String Allocation
 * Topic   : Dynamic Memory Allocation
 * Details : Allocates exact memory for a string based on length using malloc()
 *           and concatenates a second string using realloc().
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc dynamic_string.c -o dynamic_string
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void)
{
    char buffer[100];

    printf("Enter first word: ");
    scanf("%99s", buffer);

    char *text = malloc(strlen(buffer) + 1);
    if (text == NULL)
    {
        return 1;
    }
    strcpy(text, buffer);

    printf("Enter second word: ");
    scanf("%99s", buffer);

    char *resized = realloc(text, strlen(text) + strlen(buffer) + 2);
    if (resized == NULL)
    {
        free(text);
        return 1;
    }
    text = resized;
    strcat(text, " ");
    strcat(text, buffer);

    printf("Combined string: \"%s\"\n", text);
    free(text);

    return 0;
}
