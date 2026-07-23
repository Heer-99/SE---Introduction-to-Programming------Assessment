#include <stdio.h>

void main()
{
    int numbers[10];
    int i, j;
    int max, min;
    int temp;
    int sum = 0;
    float mean;
    float distanceMin, distanceMax;

    // Accept 10 integers from the user
    printf("Enter 10 integers:\n");

    for(i = 0; i < 10; i++)
    {
        printf("Number %d: ", i + 1);
        scanf("%d", &numbers[i]);
    }

    // Initialize maximum and minimum
    max = numbers[0];
    min = numbers[0];

    // Find maximum, minimum and sum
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

    // Calculate arithmetic mean
    mean = (float)sum / 10;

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

    // Display results
    printf("\n========== Result ==========\n");

    printf("Maximum Value      : %d\n", max);
    printf("Minimum Value      : %d\n", min);
    printf("Arithmetic Mean    : %.2f\n", mean);

    printf("\nSorted Array:\n");

    for(i = 0; i < 10; i++)
    {
        printf("%d ", numbers[i]);
    }

    printf("\n");

    // Compare mean with minimum and maximum
    distanceMin = mean - min;
    distanceMax = max - mean;

    if(distanceMin < distanceMax)
    {
        printf("\nMean is closer to the Minimum Value.\n");
    }
    else if(distanceMin > distanceMax)
    {
        printf("\nMean is closer to the Maximum Value.\n");
    }
    else
    {
        printf("\nMean is exactly midway between the Minimum and Maximum values.\n");
    }

}