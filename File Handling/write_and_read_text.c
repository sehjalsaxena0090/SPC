/*
 * Program : Write and Read a Text File
 * Topic   : File Handling
 * Details : Creates a text file with fprintf() and reads it back with fgets().
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc write_and_read_text.c -o write_and_read_text
 */

#include <stdio.h>

int main(void)
{
    FILE *fp;
    char line[100];

    fp = fopen("test.txt", "w");
    if (fp == NULL)
    {
        printf("Could not create the file\n");
        return 1;
    }
    fprintf(fp, "Hello File! Are you there?");
    fclose(fp);

    fp = fopen("test.txt", "r");
    if (fp == NULL)
    {
        printf("Could not open the file\n");
        return 1;
    }
    fgets(line, sizeof(line), fp);
    printf("Read from file: %s\n", line);
    fclose(fp);

    return 0;
}
