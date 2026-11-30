
#include<stdio.h>
#include<unistd.h>
#define MAX 40

int main(){
    int n, bt[MAX], at[MAX], wt[MAX], tat[MAX], temp[MAX];
    float awt=0, atat = 0;

    printf("Enter the number of process : ");
    scanf("%d", &n);

    printf("Enter burst time of all process: ");
    for(int i=0; i<n; i++){
        scanf("%d", &bt[i]);
    }

    printf("Enter arrival time of all process: ");
    for(int i=0; i<n; i++){
        scanf("%d", &at[i]);
    }

    temp[0] = 0;
    printf("Process\tburst time\tarrival time\twaiting time\tturn around time\t");

    for(int i=0; i<n; i++){
        wt[i] = 0;
        tat[i] = 0;
        temp[i+1] = temp[i] + bt[i];
        wt[i] = temp[i] - at[i];
        tat[i] = wt[i] + bt[i];

        awt = awt+wt[i];
        atat = atat+tat[i];
        printf("%d\t%d\t\t%d\t\t%d\t\t%d\n", i+1, bt[i], at[i], wt[i], tat[i]);
    }

    awt = awt/n;
    atat = atat/n;

    printf("Average waiting time : %f\n", awt);
    printf("Average tun around time : %f\n", atat);
}
