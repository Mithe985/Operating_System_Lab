#include <iostream>
using namespace std;

int main()
{
    int n, q;
    int bt[10], rem[10], ct[10], tat[10], wt[10];

    cout << "Enter number of processes: ";
    cin >> n;

    cout << "Enter Burst Time:\n";

    for(int i=0; i<n; i++)
    {
        cin >> bt[i];
        rem[i] = bt[i];
        ct[i] = 0;
    }

    cout << "Enter Time Quantum: ";
    cin >> q;

    int time = 0;

    cout << "\nGantt Chart:\n";
    cout << "0";

    while(true)
    {
        bool done = true;

        for(int i=0; i<n; i++)
        {
            if(rem[i] > 0)
            {
                done = false;

                if(rem[i] > q)
                {
                    time = time + q;
                    rem[i] = rem[i] - q;
                }
                else
                {
                    time = time + rem[i];
                    rem[i] = 0;
                    ct[i] = time;
                }

                cout << " | P" << i+1 << " | " << time;
            }
        }

        if(done)
            break;
    }

    // TAT and WT
    for(int i=0; i<n; i++)
    {
        tat[i] = ct[i];
        wt[i] = tat[i] - bt[i];
    }

    // Table
    cout << "\n\nProcess\tBT\tCT\tTAT\tWT\n";

    float avgWT = 0;
    float avgTAT = 0;

    for(int i=0; i<n; i++)
    {
        cout << "P" << i+1 << "\t"
             << bt[i] << "\t"
             << ct[i] << "\t"
             << tat[i] << "\t"
             << wt[i] << endl;

        avgWT += wt[i];
        avgTAT += tat[i];
    }

    cout << "\nAverage Waiting Time = " << avgWT/n << endl;
    cout << "Average Turnaround Time = " << avgTAT/n << endl;

    return 0;
}