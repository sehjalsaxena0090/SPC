/*
 * Program : Copy a Text File
 * Topic   : File Handling
 * Details : Creates a source file and copies its contents character by
 *           character into a destination file using fgetc() and fputc().
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc copy_file.c -o copy_file
 */

#include <stdio.h>

int main(void)
{
    FILE *src, *dst;
    int ch;

    src = fopen("source.txt", "w");
    if (src == NULL)
    {
        printf("Could not create source.txt\n");
        return 1;
    }
    fprintf(src, "C programming file handling.\nLine two of source.txt.\n");
    fclose(src);

    src = fopen("source.txt", "r");
    dst = fopen("copy.txt", "w");
    if (src == NULL || dst == NULL)
    {
        printf("Could not open files for copying.\n");
        if (src) fclose(src);
        if (dst) fclose(dst);
        return 1;
    }

    while ((ch = fgetc(src)) != EOF)
    {
        fputc(ch, dst);
    }

    fclose(src);
    fclose(dst);

    printf("Copied source.txt to copy.txt successfully.\n");
    return 0;
}
