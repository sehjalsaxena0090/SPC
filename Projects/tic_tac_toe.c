/*
 * Program : Tic-Tac-Toe Game
 * Topic   : Mini Projects
 * Details : Two-player console Tic-Tac-Toe using a 3x3 character array,
 *           functions, move validation and win/draw detection.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc tic_tac_toe.c -o tic_tac_toe
 */

#include <stdio.h>

void printBoard(char board[3][3])
{
    int i;
    printf("\n");
    for (i = 0; i < 3; i++)
    {
        printf(" %c | %c | %c \n", board[i][0], board[i][1], board[i][2]);
        if (i < 2)
        {
            printf("---+---+---\n");
        }
    }
    printf("\n");
}

char checkWinner(char b[3][3])
{
    int i;
    for (i = 0; i < 3; i++)
    {
        if (b[i][0] == b[i][1] && b[i][1] == b[i][2])
        {
            return b[i][0];
        }
        if (b[0][i] == b[1][i] && b[1][i] == b[2][i])
        {
            return b[0][i];
        }
    }
    if (b[0][0] == b[1][1] && b[1][1] == b[2][2])
    {
        return b[0][0];
    }
    if (b[0][2] == b[1][1] && b[1][1] == b[2][0])
    {
        return b[0][2];
    }
    return ' ';
}

int main(void)
{
    char board[3][3] = {
        {'1', '2', '3'},
        {'4', '5', '6'},
        {'7', '8', '9'}
    };
    int moves = 0, pos;
    char player = 'X', winner = ' ';

    while (moves < 9 && winner == ' ')
    {
        printBoard(board);
        printf("Player %c, choose cell (1-9): ", player);
        if (scanf("%d", &pos) != 1)
        {
            break;
        }

        if (pos < 1 || pos > 9)
        {
            printf("Invalid cell! Pick 1-9.\n");
            continue;
        }

        int r = (pos - 1) / 3;
        int c = (pos - 1) % 3;
        if (board[r][c] == 'X' || board[r][c] == 'O')
        {
            printf("Cell already occupied! Try again.\n");
            continue;
        }

        board[r][c] = player;
        moves++;
        winner = checkWinner(board);
        player = (player == 'X') ? 'O' : 'X';
    }

    printBoard(board);
    if (winner != ' ')
    {
        printf("Player %c wins!\n", winner);
    }
    else
    {
        printf("It's a draw!\n");
    }

    return 0;
}
