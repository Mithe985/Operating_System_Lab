#include <iostream>
#include <pthread.h>
#include <chrono>
using namespace std;
int a[100];
int n;
int *result;
void* firstHalf(void*)
{
    result[0] = 0;
    for(int i = 0; i < n / 2; i++)
        result[0] += a[i];
    return NULL;
}
void* secondHalf(void*)
{
    result[1] = 0;
    for(int i = n / 2; i < n; i++)
        result[1] += a[i];
    return NULL;
}
int main()
{
    cin >> n;
    for(int i = 0; i < n; i++)
        cin >> a[i];
    result = new int[2];
    pthread_t t1, t2;
    auto start = chrono::high_resolution_clock::now();
    pthread_create(&t1, NULL, firstHalf, NULL);
    pthread_create(&t2, NULL, secondHalf, NULL);
    pthread_join(t1, NULL);
    pthread_join(t2, NULL);
    auto end = chrono::high_resolution_clock::now();
    cout << "Sum of the first half: " << result[0] << endl;
    cout << "Sum of the second half: " << result[1] << endl;
    cout << "Total sum: " << result[0] + result[1] << endl;
    auto time = chrono::duration_cast<chrono::microseconds>(end - start);
    cout << "Execution Time: " << time.count()
         << " microseconds" << endl;
    delete[] result;
}