#include<stdio.h>
#include<unistd.h>
#include<pthread.h>
#define MAX 30

int main(){
    int n, pr[MAX], bt[MAX], at[MAX], wt[MAX], p[MAX], tat[MAX], b=0, k=1, min, temp[MAX];
    printf("Enter the number of Process : ");
    scanf("%d", &n);

    printf("Enter all process arrival time : ");
    for(int i=0; i<n; i++){
        scanf("%d", &at[i]);
    }

    printf("Enter all process burst time : ");
    for(int i=0; i<n; i++){
        scanf("%d", &bt[i]);
    }

    printf("Enter all process priority : ");
    for(int i=0; i<n; i++){
        scanf("%d", &pr[i]);
    }

    float awt = 0, atat = 0;

    for(int i=0; i<n; i++){
        for(int j=0; j<n-i-i-1; j++){
            if(at[j]>at[j+1]){
                int temp = at[j];
                at[j] = at[j+1];
                at[j+1] = temp;

                temp = bt[j];
                bt[j] = bt[j+1];
                bt[j+1]=temp;

                temp=pr[j];
                pr[j] = pr[j+1];
                pr[j+1] = temp;
            }
        }
    }

    for(int i=0; i<n-1; i++){

        b= b+bt[i];
        min = bt[k];
        for(int j=k; j<n; j++){
            min=pr[k];

            if(b>at[j]){
                if(pr[i]<min){
                    int temp=at[k];
                    at[k] = at[j];
                    at[j] = temp;

                    temp = bt[k];
                    bt[k]=bt[j];
                    bt[j]=temp;

                    temp=pr[k];
                    pr[k]=pr[j];
                    pr[j]=temp;
                }
            }
        }
    }
    k++;

    temp[0] = 0;
    printf("Process\tburst time\tarrival time\tpriority\twaiting time\tturn around time\n");

    for(int i=0; i<n; i++){
        wt[i] = 0;
        tat[i] = 0;
        temp[i+1] = temp[i] + bt[i];
        wt[i] = temp[i]+at[i];
        tat[i] = wt[i] + bt[i];
        awt += wt[i];
        atat += tat[i];

        printf("%d\t%d\t\t%d\t\t%d\t\t%d\t\t%d\n", i + 1, bt[i], at[i], pr[i], wt[i], tat[i]);
    }

    awt=awt/n;
    atat=atat/n;

    printf("Average waiting time : %f\n", awt);
    printf("Average turn around time : %f\n", atat);

}