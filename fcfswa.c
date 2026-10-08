#include<stdio.h>
#include<unistd.h>
#define MAX 30

int main(){

    int n, bt[MAX], wt[MAX], tat[MAX];
    printf("Enter the number of processes: ");
    scanf("%d", &n);

    printf("Enter burst time of all processes : \n");
    for(int i=0; i<n; i++){
        scanf("%d", &bt[i]);
    }

    float awt = 0;
    float atat = 0;

    printf("Process\t burst time\t waiting time\t turn around time\n");

    for(int i=0; i<n; i++){
        wt[i] = 0;
        tat[i] = 0;

        for(int j=0; j<i; j++){
            wt[i] = wt[i] + bt[j];
        }

        tat[i] = wt[i]+bt[i];

        awt = awt+wt[i];
        atat = atat+tat[i];

        printf("%d\t %d\t\t %d\t\t %d\n", i+1, bt[i], wt[i], tat[i]);
    }

    awt = awt/n;
    atat = atat/n;

    printf("Average waiting time = %f\n", awt);
    printf("Average turn-around time = %f\n", atat);



}