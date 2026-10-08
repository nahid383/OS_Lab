#include<stdio.h>
#include<unistd.h>
#define MAX 30

int main(){

    int n, t, p[MAX], at[MAX], bt[MAX], wt[MAX], tat[MAX];
    float awt = 0, atat = 0;

    printf("Enter the number of process: ");
    scanf("%d", &n);

    printf("Enter the process number : ");
    for(int i = 0; i < n; i++){
        scanf("%d", &p[i]);
    }

    printf("Enter the arrival time of the process : ");
    for(int i = 0; i < n; i++){
        scanf("%d", &at[i]);
    }

    printf("Enter the burst time of the process : ");
    for(int i = 0; i < n; i++){
        scanf("%d", &bt[i]);
    }

    int completed[MAX] = {0};
    int current_time = 0;
    int completed_count = 0;

    printf("\nProcess\tArrival\tBurst\tWaiting\tTurn-around\n");

    while(completed_count < n){

        int shortest = -1;

        // Find the shortest job among arrived processes
        for(int i = 0; i < n; i++){

            if(completed[i] == 0 && at[i] <= current_time){

                if(shortest == -1 || bt[i] < bt[shortest]){
                    shortest = i;
                }
            }
        }

        // If no process has arrived yet
        if(shortest == -1){
            current_time++;
            continue;
        }

        // Calculate waiting time
        wt[shortest] = current_time - at[shortest];

        // Execute the process
        current_time = current_time + bt[shortest];

        // Calculate turnaround time
        tat[shortest] = current_time - at[shortest];

        awt = awt + wt[shortest];
        atat = atat + tat[shortest];

        completed[shortest] = 1;
        completed_count++;

        printf("P%d\t%d\t%d\t%d\t%d\n",
               p[shortest],
               at[shortest],
               bt[shortest],
               wt[shortest],
               tat[shortest]);
    }

    awt = awt / n;
    atat = atat / n;

    printf("\nAverage waiting time : %.2f\n", awt);
    printf("Average turn-around time : %.2f\n", atat);

    return 0;
}