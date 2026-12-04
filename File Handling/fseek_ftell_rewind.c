/*
 * Program : File Positioning: fseek, ftell and rewind
 * Topic   : File Handling
 * Details : Moves around inside a file and reads characters from different
 *           positions.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc fseek_ftell_rewind.c -o fseek_ftell_rewind
 */

#include <stdio.h>

int main(void)
{
    FILE *fp = fopen("example.txt", "w+");
    char ch;
    long pos;

    if (fp == NULL)
    {
        printf("Could not open the file\n");
        return 1;
    }

    fputs("Hello World!", fp);
    rewind(fp);

    printf("First 5 characters: ");
    for (int i = 0; i < 5; i++)
    {
        putchar(fgetc(fp));
    }

    pos = ftell(fp);
    printf("\nCurrent position (ftell) : %ld\n", pos);

    fseek(fp, 6, SEEK_SET); /* 6 bytes from the beginning */
    ch = (char)fgetc(fp);
    printf("Character after fseek(6) : %c\n", ch);

    fseek(fp, -1, SEEK_END); /* last character of the file */
    ch = (char)fgetc(fp);
    printf("Last character           : %c\n", ch);

    rewind(fp);
    ch = (char)fgetc(fp);
    printf("After rewind, first char : %c\n", ch);

    fclose(fp);
    return 0;
}
