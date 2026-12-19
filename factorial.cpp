#include <bits/stdc++.h>
#include <pthread.h>
using namespace std;
int a[3];
long long fact[3];
void* factorial(void* arg){
    int i=*(int*)arg;
    fact[i]=1;
    for(int j=1;j<=a[i];j++)
    fact[i] *=j;

    return NULL;
}
int main(){
    cin>>a[0]>>a[1]>>a[2];
    pthread_t t1,t2,t3;
    int x=0,y=1,z=2;
    pthread_create(&t1,NULL,factorial,&x);
    pthread_create(&t2,NULL,factorial,&y);
     pthread_create(&t3,NULL,factorial,&z);

    pthread_join(t1,NULL);
    pthread_join(t2,NULL);
    pthread_join(t3,NULL);
cout<<"Factorial of"<<a[0]<<"is:"<<fact[0]<<endl;
cout<<"Factorial of"<<a[1]<<"is:"<<fact[1]<<endl;
cout<<"Factorial of"<<a[2]<<"is:"<<fact[2]<<endl;

cout<<"The sum of all factorial is:"<<fact[0]+fact[1]+fact[2]<<endl;
return 0;

}