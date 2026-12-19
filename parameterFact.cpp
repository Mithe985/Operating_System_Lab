#include <iostream>
#include <pthread.h>
using namespace std;
int a[100];
int *result;
void* sum(void* arg)
{
    int *p = (int*)arg;
    int start = p[0];
    int end = p[1];
    int index = p[2];
    result[index] = 0;
    for(int i=start; i<end; i++)
        result[index] += a[i];
    return NULL;
}

int main()
{
    int n;
    cin >> n;
    for(int i=0; i<n; i++)
        cin >> a[i];
    result = new int[2];
    int p1[3] = {0, n/2, 0};
    int p2[3] = {n/2, n, 1};
    pthread_t t1, t2;
    pthread_create(&t1, NULL, sum, p1);
    pthread_create(&t2, NULL, sum, p2);
    pthread_join(t1, NULL);
    pthread_join(t2, NULL);
    cout << "Sum of the first half: " << result[0] << endl;
    cout << "Sum of the second half: " << result[1] << endl;
    cout << "Total sum: " << result[0] + result[1] << endl;
    delete[] result;
    return 0;
}