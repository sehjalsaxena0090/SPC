/*
 * Program : String Length and Copy using Pointers
 * Topic   : Pointers
 * Details : Traverses strings using char * pointers to compute length and copy
 *           characters without array indexing.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc string_length_pointer.c -o string_length_pointer
 */

#include <stdio.h>

int ptrStrlen(const char *p)
{
    const char *start = p;
    while (*p != '\0')
    {
        p++;
    }
    return (int)(p - start);
}

void ptrStrcpy(char *dest, const char *src)
{
    while ((*dest++ = *src++) != '\0')
    {
    }
}

int main(void)
{
    char src[100], dest[100];

    printf("Enter a word: ");
    scanf("%99s", src);

    ptrStrcpy(dest, src);
    printf("Length = %d\n", ptrStrlen(src));
    printf("Copied = %s\n", dest);

    return 0;
}
