/*
 * Program : ATM Withdrawal Approval
 * Topic   : Decision Making
 * Details : Approves a withdrawal if it is a positive multiple of 100, at most
 *           20000, and leaves a balance of at least 500.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc atm_withdrawal.c -o atm_withdrawal
 */

#include <stdio.h>

int main(void)
{
    int balance, amount;

    printf("Enter balance and withdrawal amount: ");
    scanf("%d %d", &balance, &amount);

    int approved = amount > 0 && amount % 100 == 0 && amount <= 20000 && balance - amount >= 500;

    printf("%s\n", approved ? "Approved" : "Rejected");
    return 0;
}
