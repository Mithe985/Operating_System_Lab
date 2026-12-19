#include <bits/stdc++.h>
#include <pthread.h>
using namespace std;

struct Data
{
    int arr[10];
    int n;
};

int positive=0, negative=0, zero=0;

void* countPositive(void* arg)
{
    Data* d=(Data*)arg;

    for(int i=0;i<d->n;i++)
    {
        if(d->arr[i]>0)
            positive++;
    }

    return NULL;
}

void* countNegative(void* arg)
{
    Data* d=(Data*)arg;

    for(int i=0;i<d->n;i++)
    {
        if(d->arr[i]<0)
            negative++;
    }

    return NULL;
}

void* countZero(void* arg)
{
    Data* d=(Data*)arg;

    for(int i=0;i<d->n;i++)
    {
        if(d->arr[i]==0)
            zero++;
    }

    return NULL;
}

int main()
{
    Data d;

    d.n=10;

    for(int i=0;i<d.n;i++)
        cin>>d.arr[i];

    pthread_t t1,t2,t3;

    pthread_create(&t1,NULL,countPositive,&d);
    pthread_create(&t2,NULL,countNegative,&d);
    pthread_create(&t3,NULL,countZero,&d);

    pthread_join(t1,NULL);
    pthread_join(t2,NULL);
    pthread_join(t3,NULL);

    cout<<"Positive: "<<positive<<endl;
    cout<<"Negative: "<<negative<<endl;
    cout<<"Zero: "<<zero<<endl;

    return 0;
}