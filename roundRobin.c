#include<stdio.h>
#include<unistd.h>
#define MAX 30

int main(){
    int n, qt, count, temp, sq=0, bt[MAX], tat[MAX], rem_bt[MAX], wt[MAX];
    float awt = 0, atat = 0;

    printf("Enter the number of process: ");
    scanf("%d", &n);

    printf("Enter the burst time of the process : ");
    for (int i = 0; i < n; i++){
        scanf("%d", &bt[i]);
        rem_bt[i] = bt[i];
    }

    printf("Enter quantum time : ");
    scanf("%d", &qt);

    while(1){
        count = 0;
        for(int i=0 ; i<n; i++){
            temp=qt;
            if(rem_bt[i] == 0){
                count++;
                continue;
            }

            if(rem_bt[i]>qt){
                rem_bt[i]=rem_bt[i]-qt;
                sq+=qt;
            } else{
                temp = rem_bt[i];
                rem_bt[i] = 0;
                sq = sq+temp;
                tat[i] = sq;
            }
        }

        if(n==count){
            break;
        }
    }

    printf("Process\t Burst time\t waiting time\t turn-around time\n");
    for(int i=0; i<n; i++){
        wt[i] = tat[i] - bt[i];
        awt+=wt[i];
        atat+=tat[i];

        printf("\n%d\t%d\t\t%d\t\t%d\n", i+1, bt[i], wt[i], tat[i]);
    }

    awt/=n;
    atat/=n;

    printf("Average waiting time : %f\n", awt);
    printf("Average turn-around time : %f\n", atat);
}