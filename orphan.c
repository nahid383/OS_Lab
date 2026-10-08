#include<stdio.h>
#include<unistd.h>
#include<sys/types.h>
int main(){
pid_t pid;
pid = fork();

if(pid==0){
sleep(5);
printf("Child Process: \n");
printf("I am child having PID %d\n", getpid());
printf("My Parent PID is %d\n", getppid());
}
 else{
printf("Parent Process: \n");
printf("I am Parent having PID %d\n", getpid());
printf("My child PID is %d\n", pid);
}
}
