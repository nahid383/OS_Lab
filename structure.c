#include <stdio.h>
#include<unistd.h>
#include <pthread.h>

#define MAX 10

struct Data{
    int numbers[MAX];
    int size;
};

int maximum, minimum;
float avrg;

void *maxValue(void *arg);
void *minValue(void *arg);
void *average(void *arg);

int main()
{
    struct Data data;

    printf("Enter array size: ");
    scanf("%d", &data.size);

    if(data.size<1 || data.size>MAX){
        printf("Invalid array size!\n");
        return 1;
    }

    printf("Enter all integers: ");
    for(int i = 0; i < data.size; i++){
        scanf("%d", &data.numbers[i]);
    }

    pthread_t max, min, avg;

    pthread_create(&max, NULL, maxValue, &data);
    pthread_create(&min, NULL, minValue, &data);
    pthread_create(&avg, NULL, average, &data);
    pthread_join(max, NULL);
    pthread_join(min, NULL);
    pthread_join(avg, NULL);

    printf("Maximum number is: %d\n", maximum);
    printf("Minimum number is: %d\n", minimum);
    printf("Average of all numbers is : %f\n", avrg);

}

void *maxValue(void *arg){
    struct Data *ptr = (struct Data *)arg;

    maximum = ptr->numbers[0];

    for(int i=1; i<ptr->size; i++){
        if(ptr->numbers[i]>maximum){
            maximum = ptr->numbers[i];
        }
    }
    return NULL;
}

void *minValue(void *arg){
    struct Data *ptr = (struct Data *)arg;

    minimum = ptr->numbers[0];

    for(int i=1; i<ptr->size; i++){
        if(ptr->numbers[i]<minimum){
            minimum = ptr->numbers[i];
        }
    }


    return NULL;
}

void *average(void *arg){

    struct Data *ptr = (struct Data *)arg;

    int sum=0;

    for(int i=0; i< ptr->size; i++){
        sum += ptr->numbers[i];
    }
    avrg = (float)sum/ptr->size;

    return NULL;

}
