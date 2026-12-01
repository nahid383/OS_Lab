
#include <stdio.h>
#include <pthread.h>

#define MAX 10

// Structure to pass array and size
struct Data
{
    int numbers[MAX];
    int size;
};

int maximum, minimum;
float avrg;

// Thread function declarations
void *maxValue(void *arg);
void *minValue(void *arg);
void *average(void *arg);

int main()
{
    struct Data data;

    printf("Enter array size: ");
    scanf("%d", &data.size);

    if (data.size < 1 || data.size > MAX)
    {
        printf("Invalid array size!\n");
        return 1;
    }

    printf("Enter all integers: ");

    for (int i = 0; i < data.size; i++)
    {
        scanf("%d", &data.numbers[i]);
    }

    pthread_t max, min, avg;

    // Creating three threads
    pthread_create(&max, NULL, maxValue, &data);
    pthread_create(&min, NULL, minValue, &data);
    pthread_create(&avg, NULL, average, &data);

    // Main thread waits for all threads
    pthread_join(max, NULL);
    pthread_join(min, NULL);
    pthread_join(avg, NULL);

    // Display results after all threads complete
    printf("\nMaximum number is: %d\n", maximum);
    printf("Minimum number is: %d\n", minimum);
    printf("Average of all numbers is: %.2f\n", avrg);

    return 0;
}

// Thread 1: Find maximum
void *maxValue(void *arg)
{
    struct Data *ptr = (struct Data *)arg;

    maximum = ptr->numbers[0];

    for (int i = 1; i < ptr->size; i++)
    {
        if (ptr->numbers[i] > maximum)
        {
            maximum = ptr->numbers[i];
        }
    }

    return NULL;
}

// Thread 2: Find minimum
void *minValue(void *arg)
{
    struct Data *ptr = (struct Data *)arg;

    minimum = ptr->numbers[0];

    for (int i = 1; i < ptr->size; i++)
    {
        if (ptr->numbers[i] < minimum)
        {
            minimum = ptr->numbers[i];
        }
    }

    return NULL;
}

// Thread 3: Calculate average
void *average(void *arg)
{
    struct Data *ptr = (struct Data *)arg;

    int sum = 0;

    for (int i = 0; i < ptr->size; i++)
    {
        sum += ptr->numbers[i];
    }

    avrg = (float)sum / ptr->size;

    return NULL;
}
