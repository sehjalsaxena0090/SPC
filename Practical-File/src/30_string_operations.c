/*
 * Program   : String operations menu (length, concat, copy, compare, reverse)
 * Subject   : Structured Programming Concepts (26CSE0105)
 * Experiment: 30
 * Name      : Sehjal Saxena
 * Roll No.  : 2610990090
 */
#include <stdio.h>
#include <string.h>

int main()
{
    char first[100], second[20], copy[20], temp;
    int choice, i, j;
    printf("Enter two strings: ");
    scanf("%49s%19s", first, second);
    printf("1.Length 2.Concatenate 3.Copy 4.Compare 5.Reverse\n");
    printf("Enter choice: ");
    scanf("%d", &choice);
    switch (choice)
    {
        case 1: printf("Length = %zu\n", strlen(first)); break;
        case 2: strcat(first, second); printf("Result = %s\n", first); break;
        case 3: strcpy(copy, second); printf("Copy = %s\n", copy); break;
        case 4: printf("Compare result = %d\n", strcmp(first, second)); break;
        case 5:
            for (i = 0, j = strlen(first) - 1; i < j; i++, j--)
            {
                temp = first[i]; first[i] = first[j]; first[j] = temp;
            }
            printf("Reversed string = %s\n", first);
            break;
        default: printf("Invalid choice\n");
    }
    return 0;
}
