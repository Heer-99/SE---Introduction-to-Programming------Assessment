#include <stdio.h>

void main()
{
    // Variable Declaration
    float percentage;

    // Program Heading
    printf("=========================================\n");
    printf("       Grade Band Checker Program\n");
    printf("=========================================\n\n");

    // Accept Percentage from User
    printf("Enter Student Percentage (0 - 100): ");
    scanf("%f", &percentage);

    // Validate Input
    if (percentage < 0 || percentage > 100)
    {
        printf("\nError: Invalid Percentage!\n");
        printf("Please enter a value between 0 and 100.\n");

    }

    // Grade Calculation
    if (percentage >= 90)
    {
        printf("\nGrade : A\n");
        printf("Excellent! Keep up the outstanding work.\n");
    }
    else if (percentage >= 75)
    {
        printf("\nGrade : B\n");
        printf("Good work! Keep pushing for excellence.\n");
    }
    else if (percentage >= 60)
    {
        printf("\nGrade : C\n");
        printf("Nice effort! Keep improving every day.\n");
    }
    else if (percentage >= 45)
    {
        printf("\nGrade : D\n");
        printf("You passed. Work harder for better results.\n");
    }
    else
    {
        printf("\nGrade : F\n");
        printf("Don't give up. Practice more and try again.\n");
    }

}