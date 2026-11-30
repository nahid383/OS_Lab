#include<pthread.h>
#include<stdio.h>
#include<unistd.h>

int arr[10];
int search;

void* firsthalf(void* arg){
    for(int i=0; i<5; i++){
        if(arr[i]==search){
            printf("Found at position %d by thread 1\n", i);
        }
    }
    return NULL;
}

void* secondhalf(void* arg){
    for(int i=5; i<10; i++){
        if(arr[i]==search){
            printf("Found at position %d by thread 2\n", i);
        }
    }
    return NULL;
}

int main(){

    pthread_t t1, t2;
    printf("Enter all integers here : \n");
    for(int i=0; i<10; i++){
        scanf("%d", &arr[i]);
    }

    printf("Enter the number you want to search : ");
    scanf("%d", &search);

    pthread_create(&t1, NULL, firsthalf, NULL);
    pthread_create(&t2, NULL, secondhalf, NULL);

    pthread_join(t1, NULL);
    pthread_join(t2, NULL);
}