#include<unistd.h>
#include<stdio.h>
#include<fcntl.h>
int main(){
int fd, fd1;
fd = open("dup", O_RDONLY);
printf("OLD files descriptor %d\n", fd);
fd1 = dup(fd);
printf("New file descriptor : %d\n", fd1);
int fd2;
fd2 = dup(fd1);
printf("New file descriptor: %d\n", fd2);
} 
