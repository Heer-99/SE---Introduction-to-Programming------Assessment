#include <stdio.h>

void main()
{
    // Variable Declaration
    float studyHours[7];
    float total = 0, average;
    float highest;
    int highestDay = 1;
    int i, j;

    // Program Heading
    printf("===========================================\n");
    printf("      Weekly Study Hours Analyser\n");
    printf("===========================================\n\n");

    // Accept Study Hours for 7 Days
    for(i = 0; i < 7; i++)
    {
        while(1)
        {
            printf("Enter Study Hours for Day %d (0 - 24): ", i + 1);
            scanf("%f", &studyHours[i]);

            // Validation
            if(studyHours[i] >= 0 && studyHours[i] <= 24)
            {
                break;
            }

            printf("Invalid Input! Please enter hours between 0 and 24.\n\n");
        }
    }

    // Initialize Highest Value
    highest = studyHours[0];

    // Calculate Total and Highest
    for(i = 0; i < 7; i++)
    {
        total = total + studyHours[i];

        if(studyHours[i] > highest)
        {
            highest = studyHours[i];
            highestDay = i + 1;
        }
    }

    // Calculate Average
    average = total / 7;

    // Display Report
    printf("\n===========================================\n");
    printf("        Weekly Performance Summary\n");
    printf("===========================================\n");

    printf("Weekly Total Hours : %.2f\n", total);
    printf("Daily Average      : %.2f\n", average);
    printf("Highest Study Day  : Day %d\n", highestDay);
    printf("Highest Hours      : %.2f\n", highest);

    // Progress Chart
    printf("\n========== Study Progress Chart ==========\n");

    for(i = 0; i < 7; i++)
    {
        printf("Day %d : ", i + 1);

        for(j = 0; j < (int)studyHours[i]; j++)
        {
            printf("*");
        }

        printf("\n");
    }

}