#include<stdio.h>
// #include<conio.h>
#define Max 30
int main(){
    int n, p[Max], bt[Max], wt[Max], tat[Max];

    float awt = 0, atat = 0;
    printf("Enter the number of process : ");
    scanf("%d", &n);

    printf("Enter the process number : ");
    for(int i=0; i<n; i++) scanf("%d", &p[i]);

    printf("Enter the burst time of the process : ");
    for(int i=0; i<n; i++) scanf("%d", &bt[i]);

    //sorting according to the burst time
    for(int i=0; i<n; i++){
        for(int j=0; j<n-i-1; j++){
            if(bt[j]>bt[j+1]){
                int temp = bt[j];
                bt[j] = bt[j+1];
                bt[j+1] = temp;

                temp = p[j];
                p[j] = p[j+1];
                p[j+1] = temp;
            }
        }
    }

    printf("Process \t burst time \t waiting time \t turn around time\n");

    for(int i=0; i<n; i++){
        wt[i] = 0; 
        tat[i] = 0;
        for(int j=0; j<i; j++){
            wt[i] = wt[i] + bt[j];
        }

        tat[i] = wt[i] + bt[i];
        awt = awt + wt[i];
        atat = atat + tat[i];

        printf("%d\t\t %d\t\t %d\t\t %d\n", p[i], bt[i], wt[i], tat[i]);
    }

    awt = awt/n;
    atat = atat/n;

    printf("Average waiting time : %f\n", awt);
    printf("Average turn around time : %f\n", atat);
}