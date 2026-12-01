#include <stdio.h>
#include <unistd.h>
#include <pthread.h>

#define MAX 10

void *maxValue();
void *minValue();
void *average();

int maximum, minimum;
float avrg;

int numbers[MAX];

int main()
{
    printf("Enter all integers : ");
    for (int i = 0; i < MAX; i++)
    {
        scanf("%d", &numbers[i]);
    }

    pthread_t max, min, avg;

    pthread_create(&max, NULL, maxValue, NULL);
    pthread_create(&min, NULL, minValue, NULL);
    pthread_create(&avg, NULL, average, NULL);

    pthread_join(max, NULL);
    pthread_join(min, NULL);
    pthread_join(avg, NULL);

    printf("Maximum number is : %d\n", maximum);
    printf("Minimum number is : %d\n", minimum);
    printf("Average of all number is : %f\n", avrg);
}

void *maxValue()
{
    maximum = numbers[0];

    for (int i = 0; i < MAX; i++)
    {
        if (numbers[i] > maximum)
        {
            maximum = numbers[i];
        }
    }
}

void *minValue()
{
    minimum = numbers[0];

    for (int i = 0; i < MAX; i++)
    {
        if (numbers[i] < minimum)
        {
            minimum = numbers[i];
        }
    }
}

void *average()
{
    int sum = 0;
    for (int i = 0; i < MAX; i++)
    {
        sum += numbers[i];
    }
    avrg = (float)sum / MAX;
}