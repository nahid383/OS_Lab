#include<stdio.h>
#include<unistd.h>
#include<pthread.h>
#include<semaphore.h>

void *fun1();
void *fun2();

int shared = 1;
// sem_t s;
pthread_mutex_t l;

int main(){
    // sem_init(&s, 0, 1);
    pthread_mutex_init(&l, NULL);
    pthread_t thread1, thread2;

    pthread_create(&thread1, NULL, fun1, NULL);
    pthread_create(&thread2, NULL, fun2, NULL);

    pthread_join(thread1, NULL);
    pthread_join(thread2, NULL);

    printf("The final value of the shared variable is : %d\n", shared);
}

void *fun1(){
    int x;
    // sem_wait(&s);
    printf("Thread 1 is trying to acquire lock.\n");
    pthread_mutex_lock(&l);
    printf("Thread 1 acquired lock\n");
    x = shared;

    printf("Thread 1 read the value of share variable as : %d\n", x);
    x++;
    printf("Location updation by thread 1 : %d\n", x);
    sleep(1);
    shared = x;
    printf("The final value of shared variable after updated by thread 1 is : %d\n", shared);
    // sem_post(&s);
    pthread_mutex_unlock(&l);
    printf("Thread 1 releases the lock.\n");

}

void *fun2(){
    int x;
    // sem_wait(&s);
    printf("Thread 2 is trying to acquire lock.\n");
    pthread_mutex_lock(&l);
    printf("Thread 2 acquired lock\n");
    x = shared;

    printf("Thread 2 read the value of share variable as : %d\n", x);
    x--;
    printf("Location updation by thread 2 : %d\n", x);
    sleep(1);
    shared = x;
    printf("The final value of shared variable after updated by thread 2 is : %d\n", shared);
    // sem_post(&s);
    pthread_mutex_unlock(&l);
    printf("Thread 1 releases the lock.\n");

}