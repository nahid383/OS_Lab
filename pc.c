#include<stdio.h>
#include<unistd.h>
int main(){
pid_t pid = fork();
if(pid<0){
printf("process creation failed\n.");
}
else if(pid==0){ 
printf("child process\n");
printf("Child PID: %d\n ", getpid());
sleep(2);
printf("Parent PID : %d\n", getppid());
} else{
printf("Parent Process\n");
printf("Parent PID : %d\n", getpid());
printf("Child PID : %d\n", pid);
}
}
