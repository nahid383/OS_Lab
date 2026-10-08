#include<unistd.h>
#include<iostream>

using namespace std;
int main(){
char st[30];
int n = read(0, st, 15);
cout<<"You have typed: ";
write(1, st, n);
}
