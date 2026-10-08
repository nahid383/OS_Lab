#include<stdio.h>
#include<unistd.h>
#include<pthread.h>
#include<sys/types.h>
#include<sys/wait.h>

void* myturn(void* arg){
    int *nahid = (int *)arg;
    for (int i = 0; i < 8; i++)
    {
        sleep(1);
        printf("My turn %d.\n", i);
        printf("Value of Nahid is : %d.\n", *nahid);
        (*nahid)++;
    }
    
}

void yourturn(){
    for (int i = 0; i < 8; i++)
    {
        /* code */
        sleep(1);
        printf("Your turn %d.\n", i);
    }
    
}
int main(){
    pthread_t newthread;
    int nahid = 40;
    pthread_create(&newthread, NULL, myturn, &nahid);
    yourturn();
    pthread_join(newthread, NULL);

    printf("after finishing the value of nahid is %d\n", nahid);

}