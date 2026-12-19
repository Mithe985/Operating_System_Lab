#include <bits/stdc++.h>
#include <pthread.h>
using namespace std;
void* work(void*){
    cout<<"Thread is running"<<endl;
    return NULL;
}
int main(){
    pthread_t t;
    pthread_create(&t,NULL,work,NULL);
    pthread_join(t,NULL);
    cout<<"Thread finished"<<endl;
    return 0;
}