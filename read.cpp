#include<unistd.h>
#include<iostream>

using namespace std;
int main(){
char st[50];
int n = read(0, st, 30);
cout<<"You have typed : \n";
write(1, st, n);
}
