#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>
int main()
{
    pid_t child1, child11;

    child1 = fork();
    if (child1 == 0)
    {
        printf("child 1 : pid = %d, ppid = %d\n", getpid(), getppid());

        child11=fork();
        if(child11==0){
            printf("child 2 : pid = %d, ppid = %d\n", getpid(), getppid());
        } else{
            wait(NULL);
        }
    } else{
        printf("Parent : pid = %d, ppid = %d\n", getpid(), getppid());
        wait(NULL);
    }
}