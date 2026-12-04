/*
 * Program : Sort Strings Alphabetically
 * Topic   : Strings
 * Details : Sorts a list of names in lexicographical order using strcmp() and
 *           strcpy().
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc sort_strings.c -o sort_strings
 */

#include <stdio.h>
#include <string.h>

int main(void)
{
    int n, i, j;
    char temp[50];

    printf("Enter number of names: ");
    scanf("%d", &n);

    char names[n][50];
    printf("Enter %d names:\n", n);
    for (i = 0; i < n; i++)
    {
        scanf("%49s", names[i]);
    }

    for (i = 0; i < n - 1; i++)
    {
        for (j = i + 1; j < n; j++)
        {
            if (strcmp(names[i], names[j]) > 0)
            {
                strcpy(temp, names[i]);
                strcpy(names[i], names[j]);
                strcpy(names[j], temp);
            }
        }
    }

    printf("\nSorted names:\n");
    for (i = 0; i < n; i++)
    {
        printf("%s\n", names[i]);
    }

    return 0;
}
