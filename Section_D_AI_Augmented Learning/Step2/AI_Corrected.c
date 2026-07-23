#include <stdio.h>

int main()
{
    int numbers[10];
    int i, j;
    int max, min;
    int temp;
    int sum = 0;
    float mean;
    float distanceMin, distanceMax;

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

    // Corrected arithmetic mean
    mean = (float)sum / 10;

    // Bubble Sort
    for(i = 0; i < 9; i++)
    {
        for(j = 0; j < 9 - i; j++)
        {
            if(numbers[j] > numbers[j + 1])
            {
                temp = numbers[j];
                numbers[j] = numbers[j + 1];
                numbers[j + 1] = temp;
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

    distanceMin = mean - min;
    distanceMax = max - mean;

    if(distanceMin < distanceMax)
    {
        printf("Mean is closer to the Minimum Value.\n");
    }
    else if(distanceMin > distanceMax)
    {
        printf("Mean is closer to the Maximum Value.\n");
    }
    else
    {
        printf("Mean is exactly midway between the Minimum and Maximum values.\n");
    }

    return 0;
}