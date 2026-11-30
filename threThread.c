#include<pthread.h>
#include<stdio.h>
#include<unistd.h>

int arr[10];

void* findmin(void* arg){
    int min = arr[0];
    for(int i=1; i<10; i++){
        if(min>arr[i]){
            min=arr[i];
        }
    }

    printf("Minimum integers of the array is : %d\n", min);
}

void* findmax(void* arg){
    int min = arr[0];
    for(int i=1; i<10; i++){
        if(min<arr[i]){
            min=arr[i];
        }
    }

    printf("Maximum integers of the array is : %d\n", min);
}



int main(){
    pthread_t t1, t2, t3;

    printf("Enter 10 integers : \n");
    for(int i=0; i<10; i++){
        scanf("%d", &arr[i]);

    }

    pthread_create(&t1, NULL, findmin, NULL);
    pthread_create(&t2, NULL, findmax, NULL);

    pthread_join(t1, NULL);
    pthread_join(t2, NULL);
}