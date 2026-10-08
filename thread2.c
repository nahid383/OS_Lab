#include<stdio.h>
#include<unistd.h>
#include<pthread.h>
void* task(void * arg){
    printf("Thread is running\n");
    return NULL;
}

int main(){
    // pthread_t thread;
    // pthread_create(&thread, NULL, task, NULL);
    // pthread_join(thread, NULL);
    // printf("Thread has finished\n");
    // return 0;

    pthread_t t1;
    pthread_create(&t1, NULL, task, NULL);
    pthread_join(t1, NULL);
    printf("Main thread finishing\n");


}