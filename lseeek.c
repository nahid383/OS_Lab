#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>
#include<sys/stat.h>
#include<sys/types.h>

int main(){
    int n, f, f1;
    char buff[20];

    f = open("Seeking", O_RDWR);
    f1 = lseek(f, -11, SEEK_END);
    n = read(f, buff, 10);
    write(1, buff, n);

    return 0;
}
