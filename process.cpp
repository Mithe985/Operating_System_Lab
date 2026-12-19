#include <bits/stdc++.h>
#include <unistd.h>
#include <sys/wait.h>
using namespace std;
int main(){
    int pid=fork();
    if(pid==0){
        cout<<"Child Process\n";
        exit(0);
    }
    else{
        wait(NULL);
        cout<<"parent Process\n";
    }
    return 0;

}