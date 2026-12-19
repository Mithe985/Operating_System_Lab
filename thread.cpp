#include <iostream>
#include <pthread.h>
#include <chrono>

using namespace std;
using namespace chrono;

int a[100];
int n;
int sum1 = 0, sum2 = 0;


void* firstHalf(void*)
{
    for (int i = 0; i < n / 2; i++)
        sum1 += a[i];

    return NULL;
}


void* secondHalf(void*)
{
    for (int i = n / 2; i < n; i++)
        sum2 += a[i];

    return NULL;
}


int main()
{
    cin >> n;

    for (int i = 0; i < n; i++)
        cin >> a[i];


    pthread_t t1, t2;


    // Start time
    auto start = high_resolution_clock::now();


    pthread_create(&t1, NULL, firstHalf, NULL);
    pthread_create(&t2, NULL, secondHalf, NULL);


    pthread_join(t1, NULL);
    pthread_join(t2, NULL);


    // End time
    auto end = high_resolution_clock::now();


    auto duration = duration_cast<microseconds>(end - start);


    cout << "Sum of first half: " << sum1 << endl;
    cout << "Sum of second half: " << sum2 << endl;
    cout << "Total sum: " << sum1 + sum2 << endl;


    cout << "Execution Time: "
         << duration.count()
         << " microseconds" << endl;


    return 0;
}