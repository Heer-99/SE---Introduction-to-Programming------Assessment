#include <stdio.h>
#include <string.h>

// Structure to store subject name and study hours for 7 days
struct StudyLog
{
    char subject[40]; // Stores subject name
    float hours[7]; // Stores study hours for 7 days

};


    // Function Prototypes
    void logStudyHours(struct StudyLog study[]);
    void viewWeeklyReport(struct StudyLog study[]);
    void displayProgressChart(struct StudyLog study[]);
    void saveToFile(struct StudyLog study[]);


int main()
{   
    // Create an array of 3 StudyLog structures
    struct StudyLog study[3];

     // Variable to store user's menu choice
    int choice;

    // Assign subject names
    strcpy(study[0].subject, "Python");
    strcpy(study[1].subject, "C Programming");
    strcpy(study[2].subject, "Web Development");

    // Initialize all study hours to 0
    int i, j;

    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 7; j++)
        {
            study[i].hours[j] = 0;
        }
    }


    // Repeat menu until user selects Save & Exit
    do
    {
        printf("\n========================================");
        printf("\n Student Productivity Tracker");
        printf("\n========================================");

        // Display menu options
        printf("\n1. Log Today's Study Hours");
        printf("\n2. View Weekly Report");
        printf("\n3. Save & Exit");

        // Read user's choice
        printf("\n\nEnter Your Choice : ");
        scanf("%d",&choice);
    

            // Execute selected option
            switch(choice)
            {

                case 1:
                    logStudyHours(study);
                    break;

                case 2:
                    viewWeeklyReport(study);
                    break;

                case 3:
                    saveToFile(study);
                    printf("\nData Saved Successfully.");
                    printf("\nThank You.\n");
                    break;

                default:
                    printf("\nInvalid Choice.");
            }

    }while(choice!=3);

    return 0;

}


// Function to log study hours for a selected day
void logStudyHours(struct StudyLog study[])
{
    int day;
    int i;

    // Ask user to enter the day number
    printf("\n========================================");
    printf("\n Log Today's Study Hours");
    printf("\n========================================");

    printf("\nEnter Day Number (1-7): ");
    scanf("%d", &day);

    // Validate day number
    if(day < 1 || day > 7)
    {
        printf("\nInvalid Day Number.");
        printf("\nPlease Enter a Value Between 1 and 7.\n");

        return;
    }

    // Accept study hours for each subject
    printf("\nEnter Study Hours for Day %d\n\n", day);

    for(i = 0; i < 3; i++)
    {
        printf("%s : ", study[i].subject);
        scanf("%f", &study[i].hours[day - 1]);
    }

    printf("\nStudy Hours Logged Successfully.\n");
}


// Function to display weekly study report
void viewWeeklyReport(struct StudyLog study[])
{
    int i, j;
    float total;
    float average;

    printf("\n========================================");
    printf("\n Weekly Productivity Report");
    printf("\n========================================");

    // Repeat for all 3 subjects
    for(i = 0; i < 3; i++)
    {
        total = 0;

        // Calculate weekly total hours
        for(j = 0; j < 7; j++)
        {
            total = total + study[i].hours[j];
        }

        // Calculate daily average
        average = total / 7;

        // Display report
        printf("\nSubject : %s", study[i].subject);
        printf("\nWeekly Total Hours : %.2f", total);
        printf("\nDaily Average Hours : %.2f\n", average);
    }

    // Display Progress Chart
    displayProgressChart(study);
}


// Function to display progress chart
void displayProgressChart(struct StudyLog study[])
{
    int i, j, k;

    printf("\n========================================");
    printf("\n Weekly Progress Chart");
    printf("\n========================================");

    // Repeat for all subjects
    for(i = 0; i < 3; i++)
    {
        printf("\nSubject : %s\n", study[i].subject);

        // Repeat for all 7 days
        for(j = 0; j < 7; j++)
        {
            printf("Day %d : ", j + 1);

            // Print one dot for every completed hour
            for(k = 0; k < (int)study[i].hours[j]; k++)
            {
                printf("* ");
            }

            printf("\n");
        }

        printf("\n");
    }
}


// Function to save all study records into a file
void saveToFile(struct StudyLog study[])
{
    FILE *fp;

    int i, j;

    // Open file in write mode
    fp = fopen("productivity_log.txt", "w");

    // Check whether file opened successfully
    if(fp == NULL)
    {
        printf("\nError Opening File.");

        return;
    }

    // Write all subject records into file
    for(i = 0; i < 3; i++)
    {
        // Write subject name
        fprintf(fp, "%s", study[i].subject);

        // Write study hours of 7 days
        for(j = 0; j < 7; j++)
        {
            fprintf(fp, ",%.2f", study[i].hours[j]);
        }

        // Move to next line
        fprintf(fp, "\n");
    }

    // Close file
    fclose(fp);

    printf("\nData Saved Successfully.");
    printf("\nFile Name : productivity_log.txt\n");
}