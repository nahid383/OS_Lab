#include <stdio.h>
#include <unistd.h>
#include <semaphore.h>
#include <pthread.h>
#define MAX 10

int buffer[MAX];
int in = 0, out = 0;

void *producer(void *arg);
void *consumer(void *arg);

sem_t empty, full;
pthread_mutex_t mutex;

int main()
{

    pthread_t produce, consume;

    sem_init(&empty, 0, MAX);
    sem_init(&full, 0, 0);
    pthread_mutex_init(&mutex, NULL);

    pthread_create(&produce, NULL, producer, NULL);
    pthread_create(&consume, NULL, consumer, NULL);

    pthread_join(produce, NULL);
    pthread_join(consume, NULL);
}

void *producer(void *arg){
    int item;

    for(int i=0; i<20; i++){
        item = i;

        sem_wait(&empty);
        pthread_mutex_lock(&mutex);

        buffer[in] = item;
        printf("Producer produced : %d\n", item);

        in = (in + 1 ) % MAX;

        pthread_mutex_unlock(&mutex);
        sem_post(&full);

        sleep(1);
    }

    return NULL;
}

void *consumer(void *arg){
    int item;

    for(int i=0; i<20; i++){

        sem_wait(&full);
        pthread_mutex_lock(&mutex);
        item = buffer[out];
        printf("Consumer consumed : %d\n", item);

        out = (out+1)%MAX;

        pthread_mutex_unlock(&mutex);
        sem_post(&empty);
        sleep(2);
    }

    return NULL;
}

