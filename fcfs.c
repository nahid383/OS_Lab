#include<stdio.h>
#include<unistd.h>
#define MAX 30

int main(){
    int n, bt[MAX], at[MAX], wt[MAX], tat[MAX], temp[MAX];

    printf("enter the number of processes : ");
    scanf("%d", &n);

    printf("Enter burst time of the processes : ");
    for(int i=0; i<n; i++) scanf("%d", &bt[i]);

    printf("Enter arrival time of the processes : ");
    for(int i=0; i<n; i++) scanf("%d", &at[i]);

    float awt = 0, atat = 0;

    printf("Process\t Arrival time\t Burst time\t Waiting time\t Turn Around Time\n");
    temp[0] = 0;

    for(int i=0; i<n; i++){
        wt[i] = 0;
        tat[i] = 0;

        temp[i+1] = temp[i] + bt[i];
        wt[i] = temp[i] - at[i];
        tat[i] = wt[i] + bt[i];
        awt = awt+wt[i];
        atat = atat+tat[i];
        printf("%d\t %d\t\t %d\t\t %d\t\t %d\n", i+1, at[i], bt[i], wt[i], tat[i]);
    }

    awt = awt/n;
    atat = atat/n;

    printf("Average waiting time : %f\n", awt);
    printf("Average turn-around time : %f\n", atat);


}