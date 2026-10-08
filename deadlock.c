#include <unistd.h>
#include <pthread.h>
#include <stdio.h>

pthread_mutex_t lock1, lock2;

void* funct1(void *arg)
{
    printf("T1 trying to acquire lock1\n");

    pthread_mutex_lock(&lock1);

    printf("T1 acquired first mutex\n");

    sleep(1);

    printf("T1 trying to acquire lock2\n");

    pthread_mutex_lock(&lock2);

    printf("T1 acquired second mutex\n");

    pthread_mutex_unlock(&lock2);
    pthread_mutex_unlock(&lock1);

    return NULL;
}

void* funct2(void *arg)
{
    printf("T2 trying to acquire lock2\n");

    pthread_mutex_lock(&lock2);

    printf("T2 acquired second mutex\n");

    // sleep(1);

    printf("T2 trying to acquire lock1\n");

    pthread_mutex_lock(&lock1);

    printf("T2 acquired first mutex\n");

    pthread_mutex_unlock(&lock1);
    pthread_mutex_unlock(&lock2);

    return NULL;
}

int main()
{
    pthread_mutex_init(&lock1, NULL);
    pthread_mutex_init(&lock2, NULL);

    pthread_t t1, t2;

    pthread_create(&t1, NULL, funct1, NULL);
    pthread_create(&t2, NULL, funct2, NULL);

    pthread_join(t1, NULL);
    pthread_join(t2, NULL);

    printf("Thread Joined\n");

    pthread_mutex_destroy(&lock1);
    pthread_mutex_destroy(&lock2);

    return 0;
}