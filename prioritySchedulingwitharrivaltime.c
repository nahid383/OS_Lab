#include <stdio.h>
#include <unistd.h>
#define max 40

int main()
{
    int n, pos, k = 1, t, b = 0, min, wt[max], temp[max], bt[max], at[max], pr[max], tat[max];
    float awt = 0, atat = 0;

    printf("enter the number of process : ");
    scanf("%d", &n);

    printf("Enter all process brust time : ");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &bt[i]);
    }

    printf("Enter arrival time of each process : ");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", at[i]);
    }

    printf("Enter all proccess priority : ");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &pr[i]);
    }

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (at[i] < at[j])
            {
                t = at[j];
                at[j] = at[i];
                at[i] = t;

                t = bt[j];
                bt[j] = bt[i];
                bt[i] = bt[t];
            }
        }
    }

    for (int j = 0; j < n; j++)
    {
        b = b + bt[j];
        min = bt[k];

        for (int i = k; i < n; i++)
        {
            min = pr[k];

            if (b >= at[i])
            {
                if (pr[i] < min)
                {
                    t = at[k];
                    at[k] = at[i];
                    at[i] = t;

                    t = bt[k];
                    bt[k] = bt[i];
                    bt[i] = t;

                    t = pr[k];
                    pr[k] = pr[i];
                    pr[i] = t;
                }
            }
        }

        k++;
    }

    temp[0] = 0;

    printf("Process\tburst time\trrival time\tpriority\twaiting time\tturn around time\n");

    for (int i = 0; i < n; i++)
    {
        wt[i] = 0;
        tat[i] = 0;
        temp[i + 1] = temp[i] + bt[i];
        wt[i] = temp[i] + at[i];
        tat[i] = wt[i] + bt[i];
        awt = awt + wt[i];
        atat = atat + tat[i];

        printf("%d\t\t%d\t\t%d\t\t%d\t\t%d\t\t%d\n", i + 1, bt[i], at[i], pr[i], wt[i], tat[i]);
    }

    awt = awt / n;
    atat = atat / n;

    printf("Average waiting time : %f\n", awt);
    printf("Average turn-around time : %f\n", atat);
}