/*
 * Program : Write and Read a CSV File
 * Topic   : File Handling
 * Details : Writes student marks to a comma separated file and prints the file
 *           back.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc csv_file.c -o csv_file
 */

#include <stdio.h>

int main(void)
{
    FILE *fp = fopen("marks.csv", "w");
    char line[100];

    if (fp == NULL)
    {
        printf("Error creating file\n");
        return 1;
    }

    fprintf(fp, "ID,Name,Marks\n");
    fprintf(fp, "1,Rajesh,85\n");
    fprintf(fp, "2,Amit,90\n");
    fprintf(fp, "3,Neha,88\n");
    fclose(fp);
    printf("CSV file created successfully!\n\n");

    fp = fopen("marks.csv", "r");
    if (fp == NULL)
    {
        printf("Error opening file\n");
        return 1;
    }
    while (fgets(line, sizeof(line), fp) != NULL)
    {
        printf("%s", line);
    }
    fclose(fp);

    return 0;
}
