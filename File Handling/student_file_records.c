/*
 * Program : Formatted Student Records in a Text File
 * Topic   : File Handling
 * Details : Writes student records to a text file with fprintf() and reads
 *           them back with fscanf().
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc student_file_records.c -o student_file_records
 */

#include <stdio.h>

int main(void)
{
    FILE *fp;
    int n, i, roll;
    char name[40];
    float marks;

    printf("How many student records to save? ");
    scanf("%d", &n);

    fp = fopen("students.txt", "w");
    if (fp == NULL)
    {
        printf("Could not open students.txt for writing.\n");
        return 1;
    }

    for (i = 0; i < n; i++)
    {
        printf("Student %d (roll name marks): ", i + 1);
        scanf("%d %39s %f", &roll, name, &marks);
        fprintf(fp, "%d %s %.2f\n", roll, name, marks);
    }
    fclose(fp);

    fp = fopen("students.txt", "r");
    if (fp == NULL)
    {
        printf("Could not open students.txt for reading.\n");
        return 1;
    }

    printf("\n--- Saved Student Records ---\n");
    while (fscanf(fp, "%d %39s %f", &roll, name, &marks) == 3)
    {
        printf("Roll: %-5d Name: %-15s Marks: %.2f\n", roll, name, marks);
    }
    fclose(fp);

    return 0;
}
