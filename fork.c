#include<unistd.h>
#include<stdio.h>
#include<sys/types.h>
int main(){
pid_t q;
printf("Before fork\n");
q = fork();

if(q==0){
printf("I am child having id %d\n", getpid());
printf("My parent's id is %d\n", getppid());
}
else{
printf("My childs id is %d\n", q);
printf("I am parent having id %d\n", getpid());
}
}
