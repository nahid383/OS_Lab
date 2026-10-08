#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>

int main(){
    int fd;
    char buffer[100];

    fd = open("file.txt", O_CREAT | O_RDWR, 0644);

    printf("Enter something: ");
    int n = read(0, buffer, 50);

    write(fd, buffer, n);

    printf("You have typed: ");
    write(1, buffer, n);

    unlink("file.txt");

    close(fd);

    return 0;
}