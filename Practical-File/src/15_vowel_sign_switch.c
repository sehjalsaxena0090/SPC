/*
 * Program   : Vowel/consonant and positive/negative/zero using switch
 * Subject   : Structured Programming Concepts (26CSE0105)
 * Experiment: 15
 * Name      : Sehjal Saxena
 * Roll No.  : 2610990090
 */
#include <stdio.h>

int main()
{
    char ch;
    int n;

    printf("Enter an alphabet: ");
    scanf(" %c", &ch);
    switch (ch)
    {
        case 'a': case 'A':
        case 'e': case 'E':
        case 'i': case 'I':
        case 'o': case 'O':
        case 'u': case 'U':
            printf("Vowel\n");
            break;
        default:
            printf("Consonant\n");
    }

    printf("Enter a number: ");
    scanf("%d", &n);
    switch (n > 0 ? 1 : (n < 0 ? -1 : 0))
    {
        case 1: printf("Positive\n"); break;
        case -1: printf("Negative\n"); break;
        default: printf("Zero\n");
    }
    return 0;
}
