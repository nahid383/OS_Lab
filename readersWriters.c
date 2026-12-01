#include<stdio.h>
#include<pthread.h>
#include<unistd.h>

int data = 0;
int read_count = 0;

pthread_mutex_t mutex;
pthread_mutex_t wrt;

void *reader(void *arg);
void *writer(void *arg);

int main(){
    pthread_t r1, r2, w1, w2;

    pthread_mutex_init(&mutex, NULL);
    pthread_mutex_init(&wrt, NULL);

    pthread_create(&r1, NULL, reader, NULL);
    pthread_create(&r2, NULL, reader, NULL);

    pthread_create(&w1, NULL, writer, NULL);
    pthread_create(&w2, NULL, writer, NULL);

    pthread_join(r1, NULL);
    pthread_join(r2, NULL);
    pthread_join(w1, NULL);
    pthread_join(w2, NULL);

}

void *reader(void *arg){
    pthread_mutex_lock(&mutex);

    read_count++;
    if(read_count==1){
        pthread_mutex_lock(&wrt);
    }

    pthread_mutex_unlock(&mutex);

    printf("Reader is reading data : %d\n", data);
    sleep(1);

    pthread_mutex_lock(&mutex);

    read_count--;

    if(read_count==0){
        pthread_mutex_unlock(&wrt);
    }

    pthread_mutex_unlock(&mutex);

    return NULL;
}

void *writer(void *arg){
    pthread_mutex_lock(&wrt);

    data++;

    printf("Write is writing data : %d\n", data);
    sleep(1);

    pthread_mutex_unlock(&wrt);

    return NULL;

}