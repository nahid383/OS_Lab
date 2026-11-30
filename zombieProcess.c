#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>

int main()
{
    pid_t child;

    child = fork();

    if (child == 0)
    {
        printf("Child: PID = %d\n", getpid());
        printf("Child is terminating...\n");
        exit(0);
    }
    else
    {
        printf("Parent: PID = %d\n", getpid());
        printf("Parent is sleeping...\n");

        sleep(10);

        printf("Parent is terminating...\n");
    }

    return 0;
}