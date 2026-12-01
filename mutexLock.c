#include<stdio.h>
#include<unistd.h>
#include<pthread.h>

void *fun1();
void *fun2();
int shared = 1;
pthread_mutex_t l;

int main(){
    pthread_mutex_init(&l, NULL);

    pthread_t thread1, thread2;

    pthread_create(&thread1, NULL, fun1, NULL);
    pthread_create(&thread2, NULL, fun2, NULL);

    pthread_join(thread1, NULL);
    pthread_join(thread2, NULL);

    printf("Final value of shared variable is : %d\n", shared);
}

void *fun1(){
    int x;
    printf("Thread 1 is trying to acquire lock\n");
    pthread_mutex_lock(&l);
    printf("Thread 1 acquired lock\n");

    x = shared;
    printf("Thread 1 reads the value of shared variable as %d\n", x);
    x++;
    printf("Location updation by thread1 : %d\n", x);
    sleep(1);
    shared=x;
    printf("Value of shared variable updated by thread 1 is : %d\n", shared);
    pthread_mutex_unlock(&l);
    printf("Thread 1 releases the lock\n");
}

void *fun2(){
    int x;
    printf("Thread 2 is trying to acquire lock\n");
    pthread_mutex_lock(&l);
    printf("Thread 2 acquired lock\n");

    x = shared;
    printf("Thread 2 reads the value of shared variable as %d\n", x);
    x--;
    printf("Location updation by thread2 : %d\n", x);
    sleep(1);
    shared=x;
    printf("Value of shared variable updated by thread 2 is : %d\n", shared);
    pthread_mutex_unlock(&l);
    printf("Thread 2 releases the lock\n");
}