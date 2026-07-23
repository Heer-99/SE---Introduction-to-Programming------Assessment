#include <stdio.h>
#include <string.h>

// Structure Definition
struct Expense
{
    char category[30];
    float amount;
};

// Function Prototypes
void addExpense(struct Expense expenses[], int *count);
void viewExpenses(struct Expense expenses[], int count);
void saveExpenses(struct Expense expenses[], int count);

int main()
{
    struct Expense expenses[10];

    int count = 0;
    int choice;

    do
    {
        printf("\n=====================================\n");
        printf("      Personal Expense Logger\n");
        printf("=====================================\n");
        printf("1. Add Expense\n");
        printf("2. View All Expenses\n");
        printf("3. Save & Exit\n");
        printf("=====================================\n");

        printf("Enter Your Choice : ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                addExpense(expenses, &count);
                break;

            case 2:
                viewExpenses(expenses, count);
                break;

            case 3:
                saveExpenses(expenses, count);
                printf("\nData Saved Successfully.\n");
                printf("Thank You!\n");
                break;

            default:
                printf("\nInvalid Choice! Try Again.\n");
        }

    }while(choice != 3);

    return 0;
}


// Function to Add Expense
void addExpense(struct Expense expenses[], int *count)
{
    if(*count >= 10)
    {
        printf("\nExpense List is Full!\n");
        return;
    }

    printf("\nEnter Expense Category : ");
    scanf(" %[^\n]", expenses[*count].category);

    do
    {
        printf("Enter Expense Amount : ");
        scanf("%f", &expenses[*count].amount);

        if(expenses[*count].amount < 0)
        {
            printf("Amount cannot be negative. Please enter again.\n");
        }

    }while(expenses[*count].amount < 0);

    (*count)++;

    printf("\nExpense Added Successfully!\n");
}

// Function to View All Expenses
void viewExpenses(struct Expense expenses[], int count)
{
    int i;
    float total = 0;

    if(count == 0)
    {
        printf("\nNo Expense Records Found!\n");
        return;
    }

    printf("\n==============================================\n");
    printf("             Expense Records\n");
    printf("==============================================\n");

    printf("%-20s %-15s\n","Category","Amount");
    printf("----------------------------------------------\n");

    for(i=0;i<count;i++)
    {
        printf("%-20s %.2f\n",
               expenses[i].category,
               expenses[i].amount);

        total += expenses[i].amount;
    }

    printf("----------------------------------------------\n");
    printf("Running Total : %.2f\n", total);
    printf("==============================================\n");
}




// Function to Save Expenses into File
void saveExpenses(struct Expense expenses[], int count)
{
    FILE *fp;
    int i;

    fp = fopen("expenses.txt", "w");

    if(fp == NULL)
    {
        printf("\nError! File could not be created.\n");
        return;
    }

    // Write One Record Per Line
    for(i = 0; i < count; i++)
    {
        fprintf(fp, "%s,%.2f\n",
                expenses[i].category,
                expenses[i].amount);
    }

    fclose(fp);

    printf("\n=====================================\n");
    printf("Expenses Saved Successfully.\n");
    printf("File Name : expenses.txt\n");
    printf("=====================================\n");
}