#include<stdio.h>
#include<unistd.h>
#include<stdlib.h>
int main(){
pid_t pid;
printf("Nahid\n");
pid = fork();
printf("Hello\n");

if(pid<0){
printf("Fork Failed\n");

} else if(pid==0){
printf("I am Child\n");
printf("My pid : %d\n", getpid());
printf("My parent PID : %d\n", getppid());
}
else{
printf("I am Parent\n");
printf("My PID : %d\n", getpid());
printf("My child pid : %d\n", pid);
}

printf("Before exit execution.\n");
exit(0);
printf("After Exit execution.\n");
}
