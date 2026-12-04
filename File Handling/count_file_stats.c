/*
 * Program : Count Characters, Words and Lines in a File
 * Topic   : File Handling
 * Details : Writes sample text to sample.txt, then reads it back with fgetc()
 *           to count characters, words and lines.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc count_file_stats.c -o count_file_stats
 */

#include <ctype.h>
#include <stdio.h>

int main(void)
{
    FILE *fp = fopen("sample.txt", "w");
    int ch, chars = 0, words = 0, lines = 0, inWord = 0;

    if (fp == NULL)
    {
        printf("Could not create sample.txt\n");
        return 1;
    }
    fprintf(fp, "First semester C programming.\nPointers, arrays and files.\n");
    fclose(fp);

    fp = fopen("sample.txt", "r");
    if (fp == NULL)
    {
        printf("Could not open sample.txt\n");
        return 1;
    }

    while ((ch = fgetc(fp)) != EOF)
    {
        chars++;
        if (ch == '\n')
        {
            lines++;
        }
        if (isspace(ch))
        {
            inWord = 0;
        }
        else if (!inWord)
        {
            inWord = 1;
            words++;
        }
    }
    fclose(fp);

    printf("Characters : %d\n", chars);
    printf("Words      : %d\n", words);
    printf("Lines      : %d\n", lines);

    return 0;
}
