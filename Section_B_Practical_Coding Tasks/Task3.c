#include <stdio.h>

// Structure Definition
struct Student
{
    char name[50];
    int rollno;
    float marks;
    char grade;
};

// Function Prototypes
void assignGrade(struct Student *s);
void printTopper(struct Student students[], int n);

void main()
{
    // Array of Structure for 3 Students
    struct Student students[3];

    int i;

    // Program Heading
    printf("============================================\n");
    printf("         Student Record Manager\n");
    printf("============================================\n\n");

    // Accept Data for 3 Students
    for(i = 0; i < 3; i++)
    {
        printf("Enter Details of Student %d\n", i + 1);
        printf("---------------------------------\n");

        // Input Name
        printf("Enter Name       : ");
        scanf(" %[^\n]", students[i].name);

        // Input Roll Number
        printf("Enter Roll Number: ");
        scanf("%d", &students[i].rollno);

        // Input Marks
        printf("Enter Marks      : ");
        scanf("%f", &students[i].marks);

        // Assign Grade
        assignGrade(&students[i]);

        printf("\n");
    }

    // Display Student Records
    printf("\n============================================================\n");
    printf("                    Student Records\n");
    printf("============================================================\n");

    // Table Header
    printf("%-20s %-12s %-12s %-10s\n",
           "Name",
           "Roll No",
           "Marks",
           "Grade");

    printf("------------------------------------------------------------\n");

    // Display Records
    for(i = 0; i < 3; i++)
    {
        printf("%-20s %-12d %-12.2f %-10c\n",
               students[i].name,
               students[i].rollno,
               students[i].marks,
               students[i].grade);
    }

    printf("============================================================\n");

    // Display Topper
    printTopper(students, 3);

}

// Function to Assign Grade
void assignGrade(struct Student *s)
{
    if(s->marks >= 90)
    {
        s->grade = 'A';
    }
    else if(s->marks >= 75)
    {
        s->grade = 'B';
    }
    else if(s->marks >= 60)
    {
        s->grade = 'C';
    }
    else if(s->marks >= 45)
    {
        s->grade = 'D';
    }
    else
    {
        s->grade = 'F';
    }
}

// Function to Print Topper
void printTopper(struct Student students[], int n)
{
    int i;
    int topper = 0;

    // Find Highest Marks
    for(i = 1; i < n; i++)
    {
        if(students[i].marks > students[topper].marks)
        {
            topper = i;
        }
    }

    // Display Topper
    printf("\n============================================================\n");
    printf("                    Top Performer\n");
    printf("============================================================\n");

    printf("Name  : %s\n", students[topper].name);
    printf("Marks : %.2f\n", students[topper].marks);

    printf("============================================================\n");
}