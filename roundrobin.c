#include<stdio.h>
#include<unistd.h>
#define MAX 30

int main(){
    int n, qt, count, bt[MAX], wt[MAX], tat[MAX], rem_bt[MAX], sq=0, temp;
    float awt = 0, atat = 0;

    printf("Enter number of process : ");
    scanf("%d", &n);

    printf("Enter burst time of the process : ");
    for(int i=0; i<n; i++){
        scanf("%d", &bt[i]);
        rem_bt[i] = bt[i];
    }

    printf("Enter the time quantum  : ");
    scanf("%d", &qt);

    while(1){
        for(int i=0, count=0; i<n; i++){
            temp = qt;

            if(rem_bt[i] == 0){
                count++;
                continue;
            }


            if(rem_bt[i]>qt){
                rem_bt[i] = rem_bt[i] - qt;
            }
            else{
                if(rem_bt[i]>=0){
                    temp=rem_bt[i];
                    rem_bt[i] = 0;
                }
            }

            sq = sq+temp;
            tat[i] = sq;
        }

        if(n==count){
            break;
        }

    }

    printf("\nProcess\tburst time\tturn around time\twaiting time\t");
    for(int i=0; i<n; i++){
        wt[i] = tat[i] - bt[i];
        awt = awt+wt[i];
        atat = atat + tat[i];

        printf("%d\t\t %d\t\t %d\t\t %d\n", i+1, bt[i], tat[i], wt[i]);
    }

    awt = awt/n;
    atat = atat/n;

    printf("Average waiting time : %f\n", awt);
    printf("Average turn around time : %f\n", atat);


}