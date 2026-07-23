#include <stdio.h>

void main()
{
    int numbers[10];
    int i, j;
    int max, min;
    int temp;
    int sum = 0;
    float mean;

    printf("Enter 10 integers:\n");

    for(i = 0; i < 10; i++)
    {
        printf("Number %d: ", i + 1);
        scanf("%d", &numbers[i]);
    }

    max = numbers[0];
    min = numbers[0];

    for(i = 0; i < 10; i++)
    {
        if(numbers[i] > max)
        {
            max = numbers[i];
        }

        if(numbers[i] < min)
        {
            min = numbers[i];
        }

        sum = sum + numbers[i];
    }

    // AI generated mean calculation
    mean = sum / 10;

    // Sort array in ascending order
    for(i = 0; i < 9; i++)
    {
        for(j = i + 1; j < 10; j++)
        {
            if(numbers[i] > numbers[j])
            {
                temp = numbers[i];
                numbers[i] = numbers[j];
                numbers[j] = temp;
            }
        }
    }

    printf("\n========== RESULT ==========\n");
    printf("Maximum Value : %d\n", max);
    printf("Minimum Value : %d\n", min);
    printf("Arithmetic Mean : %.2f\n", mean);

    printf("\nSorted Array:\n");

    for(i = 0; i < 10; i++)
    {
        printf("%d ", numbers[i]);
    }

    printf("\n");

    if((mean - min) < (max - mean))
    {
        printf("Mean is closer to the Minimum Value.\n");
    }
    else if((mean - min) > (max - mean))
    {
        printf("Mean is closer to the Maximum Value.\n");
    }
    else
    {
        printf("Mean is exactly midway between the Minimum and Maximum values.\n");
    }
}