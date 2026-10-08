#include<stdio.h>
#include<unistd.h>
#define MAX 30
int main(){
    int n, t, p[MAX], pr[MAX], bt[MAX], wt[MAX], tat[MAX], pos;
    float awt = 0, atat = 0;

    printf("Enter the number of process: ");
    scanf("%d", &n);

    printf("Enter the burst time of the process : ");
    for (int i = 0; i < n; i++){
        scanf("%d", &bt[i]);
    }

    printf("Enter the priority of the process : ");
    for(int i=0; i<n; i++){
        scanf("%d", &pr[i]);

    }

    

    for(int i=0; i<n; i++){
        pos = i;
        for(int j=i+1; j<n; j++){
            if(pr[j] < pr[pos]){
                pos=j;
            }
        }

        t=pr[i];
        pr[i] = pr[pos];
        pr[pos] = t;

        t = bt[i];
        bt[i] = bt[pos];
        bt[pos] = t;
    }

    wt[0] = 0;
    printf("Process\t Burst time\t Priority\t waiting time\t turn-around time\n");
    for(int i=0; i<n; i++){
        wt[i] = 0;
        tat[i] = 0;

        for(int j=0; j<i; j++){
            wt[i] = wt[i] + bt[j];
        }

        tat[i] = wt[i] + bt[i];

        awt = awt+wt[i];
        atat = atat + tat[i];
        printf("%d\t %d\t\t %d\t\t %d\t\t %d\n", i+1, bt[i], pr[i], wt[i], tat[i]);
    }
    


    awt = awt/n;
    atat = atat/n;

    printf("Average waiting time : %f\n", awt);
    printf("Average turn-around time : %f\n", atat);


}