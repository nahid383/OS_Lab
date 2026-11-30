#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>
int main()
{
    pid_t child;

    child = fork();

    if (child == 0)
    {
        printf("Before parents terminates : \n");
        printf("Child PiD = %d, PPiD = %d\n", getpid(), getppid());

        sleep(5);

        printf("After Parent Terminates : \n");
        printf("Child PiD = %d, PPiD = %d\n", getpid(), getppid());
    }
    else
    {
        printf("Parent PD = %d\n", getpid());

        sleep(1);
        exit(0);
    }
}