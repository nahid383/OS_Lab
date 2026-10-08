#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<sys/wait.h>
#include<sys/types.h>
#include<pthread.h>

void *func(void* arg){
    int *x = (int*)arg;
    int *result = malloc(sizeof(int));
    *result = *x+10;
    return result;
}
int main(){
    pthread_t thread;
    int x = 40;
    void *result;

    pthread_create(&thread, NULL, func, &x);
    pthread_join(thread, &result);

    printf("the value of result is %d.\n", *(int*)result);
}