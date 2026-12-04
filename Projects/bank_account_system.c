/*
 * Program : Bank Account Management System
 * Topic   : Mini Projects
 * Details : Menu-driven bank system supporting account creation, deposit,
 *           withdrawal, balance inquiry and listing accounts in memory.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc bank_account_system.c -o bank_account_system
 */

#include <stdio.h>

#define MAX_ACCOUNTS 50

struct Account
{
    int accNo;
    char holder[50];
    double balance;
};

int findAccount(const struct Account list[], int count, int accNo)
{
    int i;
    for (i = 0; i < count; i++)
    {
        if (list[i].accNo == accNo)
        {
            return i;
        }
    }
    return -1;
}

void createAccount(struct Account list[], int *count)
{
    int accNo;
    if (*count >= MAX_ACCOUNTS)
    {
        printf("Account limit reached.\n");
        return;
    }

    printf("Enter Account Number: ");
    scanf("%d", &accNo);
    if (findAccount(list, *count, accNo) != -1)
    {
        printf("Account number already exists!\n");
        return;
    }

    list[*count].accNo = accNo;
    printf("Enter Holder Name: ");
    scanf(" %49[^\n]", list[*count].holder);
    printf("Enter Initial Deposit: ");
    scanf("%lf", &list[*count].balance);

    (*count)++;
    printf("Account created successfully.\n");
}

void depositMoney(struct Account list[], int count)
{
    int accNo, idx;
    double amt;

    printf("Enter Account Number: ");
    scanf("%d", &accNo);
    idx = findAccount(list, count, accNo);
    if (idx == -1)
    {
        printf("Account not found.\n");
        return;
    }

    printf("Enter deposit amount: ");
    scanf("%lf", &amt);
    if (amt <= 0)
    {
        printf("Amount must be positive.\n");
        return;
    }

    list[idx].balance += amt;
    printf("Deposited %.2f. New balance: %.2f\n", amt, list[idx].balance);
}

void withdrawMoney(struct Account list[], int count)
{
    int accNo, idx;
    double amt;

    printf("Enter Account Number: ");
    scanf("%d", &accNo);
    idx = findAccount(list, count, accNo);
    if (idx == -1)
    {
        printf("Account not found.\n");
        return;
    }

    printf("Enter withdrawal amount: ");
    scanf("%lf", &amt);
    if (amt <= 0 || amt > list[idx].balance)
    {
        printf("Invalid amount or insufficient balance.\n");
        return;
    }

    list[idx].balance -= amt;
    printf("Withdrawn %.2f. Remaining balance: %.2f\n", amt, list[idx].balance);
}

void displayAccounts(const struct Account list[], int count)
{
    int i;
    if (count == 0)
    {
        printf("No accounts available.\n");
        return;
    }
    printf("\n%-10s %-20s %10s\n", "Acc No", "Holder", "Balance");
    for (i = 0; i < count; i++)
    {
        printf("%-10d %-20s %10.2f\n", list[i].accNo, list[i].holder, list[i].balance);
    }
}

int main(void)
{
    struct Account accounts[MAX_ACCOUNTS];
    int count = 0, choice;

    while (1)
    {
        printf("\n===== Bank Account System =====\n");
        printf("1. Create Account\n");
        printf("2. Deposit\n");
        printf("3. Withdraw\n");
        printf("4. Display All Accounts\n");
        printf("5. Exit\n");
        printf("Choice: ");

        if (scanf("%d", &choice) != 1)
        {
            break;
        }

        switch (choice)
        {
        case 1:
            createAccount(accounts, &count);
            break;
        case 2:
            depositMoney(accounts, count);
            break;
        case 3:
            withdrawMoney(accounts, count);
            break;
        case 4:
            displayAccounts(accounts, count);
            break;
        case 5:
            printf("Thank you for banking with us.\n");
            return 0;
        default:
            printf("Invalid choice.\n");
        }
    }

    return 0;
}
