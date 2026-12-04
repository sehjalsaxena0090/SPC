/*
 * Program : Append to a Text File
 * Topic   : File Handling
 * Details : Opens a text file in append mode ("a") to add new lines without
 *           erasing existing contents, then displays the full file.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc append_text_file.c -o append_text_file
 */

#include <stdio.h>
#include <string.h>

int main(void)
{
    FILE *fp;
    char note[128];

    printf("Enter a note to append to notes.txt: ");
    fgets(note, sizeof(note), stdin);
    note[strcspn(note, "\n")] = '\0';

    fp = fopen("notes.txt", "a");
    if (fp == NULL)
    {
        printf("Could not open notes.txt for appending.\n");
        return 1;
    }
    fprintf(fp, "%s\n", note);
    fclose(fp);

    fp = fopen("notes.txt", "r");
    if (fp == NULL)
    {
        printf("Could not open notes.txt for reading.\n");
        return 1;
    }

    printf("\n--- Contents of notes.txt ---\n");
    while (fgets(note, sizeof(note), fp) != NULL)
    {
        printf("%s", note);
    }
    fclose(fp);

    return 0;
}
