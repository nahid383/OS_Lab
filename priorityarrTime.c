#include<stdio.h>
#include<unistd.h>
#define MAX 30

int main() {
    int n, k=1, t, b=0, min, temp[MAX], bt[MAX], wt[MAX], at[MAX], pr[MAX], tat[MAX];
    float awt=0, atat=0;

    printf("Enter the number of process: ");
    scanf("%d", &n);

    printf("Enter the burst time of the process : ");
    for(int i=0; i<n; i++)
        scanf("%d", &bt[i]);

    printf("Enter the arrival time of the process : ");
    for(int i=0; i<n; i++)
        scanf("%d", &at[i]);

    printf("Enter the priority time of the process : ");
    for(int i=0; i<n; i++)
        scanf("%d", &pr[i]);

    // sort according to arrival time
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            if(at[i] < at[j]){

                t = at[j];
                at[j] = at[i];
                at[i] = t;

                t = bt[j];
                bt[j] = bt[i];
                bt[i] = t;

                t = pr[j];
                pr[j] = pr[i];
                pr[i] = t;
            }
        }
    }

    // priority scheduling
    for(int i=0; i<n-1; i++){

        b = b + bt[i];

        min = i + 1;

        for(int j=i+1; j<n; j++){

            if(at[j] <= b && pr[j] < pr[min])
                min = j;
        }

        if(at[min] <= b){

            t = at[i+1];
            at[i+1] = at[min];
            at[min] = t;

            t = bt[i+1];
            bt[i+1] = bt[min];
            bt[min] = t;

            t = pr[i+1];
            pr[i+1] = pr[min];
            pr[min] = t;
        }
    }

    temp[0] = 0;

    printf("Process\t Burst Time\t Arrival Time\t Priority\t Waiting Time\t Turn-around Time\n");

    for(int i=0; i<n; i++){

        wt[i] = 0;
        tat[i] = 0;

        temp[i+1] = temp[i] + bt[i];

        wt[i] = temp[i] - at[i];

        if(wt[i] < 0)
            wt[i] = 0;

        tat[i] = wt[i] + bt[i];

        awt = awt + wt[i];
        atat = atat + tat[i];

        printf("%d\t %d\t\t %d\t\t %d\t\t %d\t\t %d\n",
               i+1, bt[i], at[i], pr[i], wt[i], tat[i]);
    }

    awt = awt/n;
    atat = atat/n;

    printf("Average waiting time is: %f\n", awt);
    printf("Average turn around time is: %f\n", atat);

    return 0;
}