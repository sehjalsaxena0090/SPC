/*
 * Program : C Programming Quiz Game
 * Topic   : Mini Projects
 * Details : Interactive 5-question multiple-choice quiz on C fundamentals
 *           with score summary and feedback.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc quiz_game.c -o quiz_game
 */

#include <ctype.h>
#include <stdio.h>

struct Question
{
    const char *prompt;
    const char *options[4];
    char answer;
};

int main(void)
{
    struct Question quiz[] = {
        {
            "Which header file is required for printf() and scanf()?",
            {"A. stdlib.h", "B. stdio.h", "C. string.h", "D. math.h"},
            'B'
        },
        {
            "What is the index of the first element in a C array?",
            {"A. 0", "B. 1", "C. -1", "D. Depends on type"},
            'A'
        },
        {
            "Which operator gives the memory address of a variable?",
            {"A. *", "B. ->", "C. &", "D. %"},
            'C'
        },
        {
            "Which loop is guaranteed to execute at least once?",
            {"A. for", "B. while", "C. do-while", "D. none"},
            'C'
        },
        {
            "Which function releases dynamically allocated memory?",
            {"A. malloc()", "B. calloc()", "C. realloc()", "D. free()"},
            'D'
        }
    };

    int total = (int)(sizeof(quiz) / sizeof(quiz[0]));
    int score = 0, i, j;
    char guess;

    printf("===== C Programming Quiz =====\n");
    for (i = 0; i < total; i++)
    {
        printf("\nQ%d. %s\n", i + 1, quiz[i].prompt);
        for (j = 0; j < 4; j++)
        {
            printf("  %s\n", quiz[i].options[j]);
        }
        printf("Your answer (A/B/C/D): ");
        if (scanf(" %c", &guess) != 1)
        {
            break;
        }
        if (toupper((unsigned char)guess) == quiz[i].answer)
        {
            printf("Correct!\n");
            score++;
        }
        else
        {
            printf("Wrong! Correct answer: %c\n", quiz[i].answer);
        }
    }

    printf("\nFinal Score: %d / %d\n", score, total);
    return 0;
}
