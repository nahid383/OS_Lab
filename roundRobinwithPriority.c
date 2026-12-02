
#include <stdio.h>
#include <unistd.h>

#define MAX 30

int main()
{
    int n, qt, t, completed = 0, time = 0;
    int at[MAX], bt[MAX], rem_bt[MAX], ct[MAX], tat[MAX], wt[MAX], p[MAX]; 
    int queue[10000], front = 0, rear = 0, visited[MAX] = {0};

    float atat = 0, awt = 0;

    printf("Enter the number of process: ");
    scanf("%d", &n);

    printf("Enter the no of each process: ");
    for(int i=0; i<n; i++)
        scanf("%d", &p[i]);

    printf("Enter arrival time of the process: ");
    for(int i=0; i<n; i++)
        scanf("%d", &at[i]);

    printf("Enter all the burst time of the process: ");
    for(int i=0; i<n; i++){
        scanf("%d",&bt[i]);
        rem_bt[i]=bt[i];
    }

    printf("Enter the Quantum Time: ");
    scanf("%d", &qt);

    if(n<1 ||n>MAX||qt<=0){
        printf("Invalid input!\n");
        return 1;
    }

    for(int i=0; i<n; i++){
        if(at[i]==0){
            queue[rear++] = i;
            visited[i]=1;
        }
    }

    printf("\nProcess Execution Order:\n");

    while(completed < n){

        if(front==rear){
            time++;
            for(int i=0; i<n; i++){
                if(at[i]<=time && visited[i]==0){
                    queue[rear++]=i;
                    visited[i]=1;
                }
            }

            continue;
        }

        int index = queue[front++];
        if(rem_bt[index]>qt)
            t=qt;
        else
            t=rem_bt[index];

        printf("P%d(%d-%d)\n", p[index], time, time+t);

        time += t;
        rem_bt[index]-=t;

        for(int i=0; i<n; i++){
            if(at[i]<=time && visited[i]==0){
                queue[rear++] = i;
                visited[i] = 1;
            }
        }

        if(rem_bt[index]>0){
            queue[rear++] = index;
        }
        else{
            ct[index] = time;
            completed++;
        }
    }

    printf("\nProcess\tAT\tBT\tCT\tTAT\tWT\n");

    for(int i=0; i<n; i++){
        tat[i]=ct[i]-at[i];
        wt[i]=tat[i]-bt[i];

        awt += wt[i];
        atat += tat[i];

        printf("%d\t%d\t%d\t%d\t%d\t%d\n",p[i], at[i], bt[i], ct[i], tat[i], wt[i]);
    }

    awt /= n;
    atat /= n;

    printf("\nAverage waiting time: %.2f\n", awt);
    printf("Average turn-around time: %.2f\n", atat);

}
