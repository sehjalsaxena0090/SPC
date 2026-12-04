/*
 * Program : Employee Management System
 * Topic   : Mini Projects
 * Details : Stores employee id, name, address and salary using nested
 *           structures and prints each record inside a box.
 * Author  : Sehjal Saxena
 * Roll No.: 2610990090
 * Course  : Structured Programming Concepts (26CSE0105)
 * Compile : gcc employee_management.c -o employee_management
 */

#include <stdio.h>
#include <stdlib.h>

#ifdef _WIN32
#include <windows.h>
#endif

#define BOX_WIDTH 50

struct salaryDetail
{
    int basic;
    int hra;
    int da;
};

struct addressDetail
{
    int houseNo;
    char city[20];
    char state[20];
    int pincode;
};

struct employeeDetail
{
    long long employeeId;
    char name[50];
    struct addressDetail address;
    struct salaryDetail salary;
};

/* Prints "| text ... |" padded to the width of the box. */
static void boxLine(const char *text)
{
    printf("\u2502 %-*s \u2502\n", BOX_WIDTH - 2, text);
}

static void boxEdge(const char *left, const char *right)
{
    printf("%s", left);
    for (int i = 0; i < BOX_WIDTH; i++)
    {
        printf("\u2500");
    }
    printf("%s\n", right);
}

static void printDetails(const struct employeeDetail *emp, int index)
{
    char line[128];

    boxEdge("\u250c", "\u2510");
    snprintf(line, sizeof(line), "Details of Employee %d", index);
    boxLine(line);
    boxLine("");

    boxLine("Employee:");
    snprintf(line, sizeof(line), "  Name         : %s", emp->name);
    boxLine(line);
    snprintf(line, sizeof(line), "  ID           : %lld", emp->employeeId);
    boxLine(line);
    boxLine("");

    boxLine("Salary:");
    snprintf(line, sizeof(line), "  Basic/month  : %d", emp->salary.basic);
    boxLine(line);
    snprintf(line, sizeof(line), "  HRA/month    : %d", emp->salary.hra);
    boxLine(line);
    snprintf(line, sizeof(line), "  DA/month     : %d", emp->salary.da);
    boxLine(line);
    boxLine("");

    boxLine("Address:");
    snprintf(line, sizeof(line), "  House No.    : %d", emp->address.houseNo);
    boxLine(line);
    snprintf(line, sizeof(line), "  City         : %s", emp->address.city);
    boxLine(line);
    snprintf(line, sizeof(line), "  State        : %s", emp->address.state);
    boxLine(line);
    snprintf(line, sizeof(line), "  Pincode      : %d", emp->address.pincode);
    boxLine(line);
    boxEdge("\u2514", "\u2518");
}

static void readEmployee(struct employeeDetail *emp, int number)
{
    printf("\n--- Enter details of employee %d ---\n", number);

    printf("Employee Id      : ");
    scanf("%lld", &emp->employeeId);
    printf("Employee Name    : ");
    scanf(" %49[^\n]", emp->name);

    printf("House Number     : ");
    scanf("%d", &emp->address.houseNo);
    printf("City             : ");
    scanf(" %19[^\n]", emp->address.city);
    printf("State            : ");
    scanf(" %19[^\n]", emp->address.state);
    printf("Pincode          : ");
    scanf("%d", &emp->address.pincode);

    printf("Basic salary/month : ");
    scanf("%d", &emp->salary.basic);
    printf("HRA/month          : ");
    scanf("%d", &emp->salary.hra);
    printf("DA/month           : ");
    scanf("%d", &emp->salary.da);
}

int main(void)
{
    int n, index;
    char choice;
    int firstPrompt = 1;

#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8); /* needed to draw the box characters */
#endif

    printf("Enter number of employees: ");
    if (scanf("%d", &n) != 1 || n <= 0)
    {
        printf("Invalid number of employees\n");
        return 1;
    }

    struct employeeDetail *employees = (struct employeeDetail *)calloc(n, sizeof(*employees));
    if (employees == NULL)
    {
        printf("Memory allocation failed\n");
        return 1;
    }

    for (int i = 0; i < n; i++)
    {
        readEmployee(&employees[i], i + 1);
    }

    while (1)
    {
        printf(firstPrompt ? "\nDo you want details of any employee? (y/n): "
                           : "\nDo you want details of any other employee as well? (y/n): ");

        if (scanf(" %c", &choice) != 1 || choice == 'n' || choice == 'N')
        {
            break;
        }
        if (choice != 'y' && choice != 'Y')
        {
            printf("Invalid input. Please enter 'y' or 'n'.\n");
            continue;
        }

        firstPrompt = 0;
        printf("Enter the employee number (1 to %d): ", n);
        if (scanf("%d", &index) != 1)
        {
            break;
        }

        if (index >= 1 && index <= n)
        {
            printDetails(&employees[index - 1], index);
        }
        else
        {
            printf("Invalid employee number. Please try again.\n");
        }
    }

    free(employees);
    printf("\nHave a nice day.\n");
    return 0;
}
