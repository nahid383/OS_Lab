#include <stdio.h>
#include <unistd.h>
#include <pthread.h>

int arr[10];

void *findmin(void *arg)
{
    int min = arr[0];
    for (int i = 1; i < 10; i++)
    {
        if (arr[i] < min)
        {
            min = arr[i];
        }
    }

    printf("Minimum value: %d\n", min);
}

void *findmax(void *arg)
{
    int max = arr[0];
    for (int i = 1; i < 10; i++)
    {
        if (arr[i] > max)
        {
            max = arr[i];
        }
    }

    printf("Maximum value: %d\n", max);
}

void *calcavg(void *arg){
    int sum = 0;
    for(int i=0; i<10; i++){
        sum+=arr[i];
    }

    float avg = (float)sum/10;

    printf("Average of the array is : %f\n", avg);
}

int main()
{

    pthread_t t1, t2, t3;

    printf("Enter 10 integers : \n");

    for (int i = 0; i < 10; i++)
    {
        scanf("%d", &arr[i]);
    }

    pthread_create(&t1, NULL, findmin, NULL);
    pthread_create(&t2, NULL, findmax, NULL);
    pthread_create(&t3, NULL, calcavg, NULL);

    pthread_join(t1, NULL);
    pthread_join(t2, NULL);
    pthread_join(t3, NULL);

}