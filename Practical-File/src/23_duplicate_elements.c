/*
 * Program   : Duplicate elements in an array
 * Subject   : Structured Programming Concepts (26CSE0105)
 * Experiment: 23
 * Name      : Sehjal Saxena
 * Roll No.  : 2610990090
 */
#include <stdio.h>

int main()
{
    int a[50], n;

    printf("Enter array size: ");
    scanf("%d", &n);
    if (n < 1 || n > 50)
    {
        printf("Enter a size from 1 to 50.\n");
        return 0;
    }
    printf("Enter array elements: ");
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Duplicate elements: ");
    for (int i = 0; i < n; i++)
    {
        int alreadySeen = 0;
        for (int j = 0; j < i; j++)
        {
            if (a[i] == a[j])
                alreadySeen = 1;
        }
        if (alreadySeen == 0)
        {
            for (int j = i + 1; j < n; j++)
            {
                if (a[i] == a[j])
                {
                    printf("%d ", a[i]);
                    break;
                }
            }
        }
    }
    return 0;
}
