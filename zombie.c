#include<stdio.h>
#include<unistd.h>
#include<sys/types.h>
#include<sys/wait.h>
int main(){
pid_t pid;
pid=fork();
if(pid==0){
printf("I am Child Having PID %d\n", getpid());
printf("My parent PID is %d\n", getppid());
} else{
wait(NULL);
printf("I am parent having pid %d\n", getpid());
printf("My child pid is %d\n", pid);
}
}
