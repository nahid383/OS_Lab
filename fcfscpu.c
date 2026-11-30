#include<stdio.h>
#include<unistd.h>
#define MAX 30

int main(){
    int n, bt[MAX], wt[MAX], tat[MAX], temp[MAX], at[MAX];
    float awt = 0, atat = 0;

    printf("Number of process : ");
    scanf("%d", &n);

    printf("busrst time : ");
    for(int i=0; i<n; i++){
        scanf("%d", &bt[i]);

    }

    printf("Arrival time : ");
    for(int i=0; i<n; i++){
        scanf("%d", &at[i]);
    }

    temp[0]= 0;

    printf("process\t arrival time\t burst time\t waiting time\t turn-around time\n");
    for(int i=0; i<n; i++){
        wt[i] = 0;
        tat[i] = 0;
        temp[i+1] = temp[0] + bt[i];
        wt[i] = temp[i] - at[i];
        tat[i] = wt[i] + bt[i];
        awt+=wt[i];
        atat+=tat[i];

        printf("%d\t %d\t\t %d\t\t %d\t\t %d\n", i+1, at[i], bt[i], wt[i], tat[i]);
    }

    printf("Average waiting time : %f \n", awt/n);
    printf("Average turn around time : %f\n", atat/n);
}