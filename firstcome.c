#include<stdio.h>
#include<unistd.h>
#define MAX 50

int main(){
    int i, j, n, bt[MAX], wt[MAX], tat[MAX];

    printf("Enter the number of processes: ");
    scanf("%d", &n);

    printf("Enter burst time of all the processes: ");
    for(i=0; i<n; i++){
        scanf("%d",&bt[i]);

    }

    float awt = 0;
    float atat = 0;

    printf("Process\tburst time\twaiting time\tturnaound time\n");
    for(i=0; i<n; i++){
        wt[i] = 0;
        tat[i] = 0;
        for(j=0; j<i; j++){
            wt[i] = wt[i] + bt[j];
        }

        tat[i] = wt[i] + bt[i];
        awt = awt + wt[i];
        atat = atat + tat[i];

        printf("%d\t%d\t\t%d\t\t%d\n", i+1, bt[i], wt[i], tat[i]);

    }

    awt = awt/n;
    atat = atat/n;

    printf("\nAverage waiting time = %f\n", awt);
    printf("Average turn around time : %f\n", atat);
}   
