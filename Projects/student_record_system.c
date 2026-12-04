/*
 * Program : Student Record System
 * Topic   : Mini Projects
 * Details : Menu driven add / display / search / delete / update of student
 *           records stored in a binary file (students.dat).
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc student_record_system.c -o student_record_system
 */

#include <stdio.h>
#include <stdlib.h>

#define DATA_FILE "students.dat"
#define TEMP_FILE "temp.dat"

struct Student
{
    int id;
    char name[50];
    float marks;
};

void addStudent(void)
{
    FILE *fp = fopen(DATA_FILE, "ab");
    struct Student s;

    if (fp == NULL)
    {
        printf("\nCould not open %s\n", DATA_FILE);
        return;
    }

    printf("\nEnter ID: ");
    scanf("%d", &s.id);
    printf("Enter Name: ");
    scanf(" %49[^\n]", s.name);
    printf("Enter Marks: ");
    scanf("%f", &s.marks);

    fwrite(&s, sizeof(s), 1, fp);
    fclose(fp);

    printf("\nStudent added successfully!\n");
}

void displayStudents(void)
{
    FILE *fp = fopen(DATA_FILE, "rb");
    struct Student s;

    printf("\n--- Student Records ---\n");

    if (fp == NULL)
    {
        printf("No records found.\n");
        return;
    }

    while (fread(&s, sizeof(s), 1, fp) == 1)
    {
        printf("ID: %d | Name: %s | Marks: %.2f\n", s.id, s.name, s.marks);
    }

    fclose(fp);
}

void searchStudent(void)
{
    FILE *fp = fopen(DATA_FILE, "rb");
    struct Student s;
    int id, found = 0;

    if (fp == NULL)
    {
        printf("\nNo records found.\n");
        return;
    }

    printf("\nEnter ID to search: ");
    scanf("%d", &id);

    while (fread(&s, sizeof(s), 1, fp) == 1)
    {
        if (s.id == id)
        {
            printf("\nRecord Found:\n");
            printf("ID: %d | Name: %s | Marks: %.2f\n", s.id, s.name, s.marks);
            found = 1;
            break;
        }
    }

    if (!found)
    {
        printf("\nRecord not found!\n");
    }

    fclose(fp);
}

void deleteStudent(void)
{
    FILE *fp = fopen(DATA_FILE, "rb");
    FILE *temp;
    struct Student s;
    int id, found = 0;

    if (fp == NULL)
    {
        printf("\nNo records found.\n");
        return;
    }

    temp = fopen(TEMP_FILE, "wb");
    if (temp == NULL)
    {
        printf("\nCould not create a temporary file\n");
        fclose(fp);
        return;
    }

    printf("\nEnter ID to delete: ");
    scanf("%d", &id);

    while (fread(&s, sizeof(s), 1, fp) == 1)
    {
        if (s.id != id)
        {
            fwrite(&s, sizeof(s), 1, temp);
        }
        else
        {
            found = 1;
        }
    }

    fclose(fp);
    fclose(temp);

    remove(DATA_FILE);
    rename(TEMP_FILE, DATA_FILE);

    if (found)
    {
        printf("\nRecord deleted successfully!\n");
    }
    else
    {
        printf("\nRecord not found!\n");
    }
}

void updateStudent(void)
{
    FILE *fp = fopen(DATA_FILE, "r+b");
    struct Student s;
    int id, found = 0;

    if (fp == NULL)
    {
        printf("\nNo records found.\n");
        return;
    }

    printf("\nEnter ID to update: ");
    scanf("%d", &id);

    while (fread(&s, sizeof(s), 1, fp) == 1)
    {
        if (s.id == id)
        {
            printf("\nEnter new Name: ");
            scanf(" %49[^\n]", s.name);
            printf("Enter new Marks: ");
            scanf("%f", &s.marks);

            fseek(fp, -(long)sizeof(s), SEEK_CUR);
            fwrite(&s, sizeof(s), 1, fp);

            found = 1;
            break;
        }
    }

    fclose(fp);

    if (found)
    {
        printf("\nRecord updated successfully!\n");
    }
    else
    {
        printf("\nRecord not found!\n");
    }
}

int main(void)
{
    int choice;

    while (1)
    {
        printf("\n===== Student Record System =====\n");
        printf("1. Add Student\n");
        printf("2. Display Students\n");
        printf("3. Search Student\n");
        printf("4. Delete Student\n");
        printf("5. Update Student\n");
        printf("6. Exit\n");

        printf("\nEnter your choice: ");
        if (scanf("%d", &choice) != 1)
        {
            break; /* end of input or invalid input */
        }

        switch (choice)
        {
        case 1:
            addStudent();
            break;
        case 2:
            displayStudents();
            break;
        case 3:
            searchStudent();
            break;
        case 4:
            deleteStudent();
            break;
        case 5:
            updateStudent();
            break;
        case 6:
            printf("\nGoodbye!\n");
            return 0;
        default:
            printf("\nInvalid choice!\n");
        }
    }

    return 0;
}
