#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>
#include <sys/types.h>
#include <sys/wait.h>
int main()
{
    pid_t child1, child2;

    child1 = fork();
    if (child1 == 0)
    {
        printf("First child PID = %d, Parent PID = %d\n", getpid(), getppid());
    }
    else
    {
        child2 = fork();

        if (child2 == 0)
        {
            printf("Second Child PID = %d, Parent PID = %d\n", getpid(), getppid());
        } else{
            wait(NULL);
            wait(NULL);
        }
    }
}