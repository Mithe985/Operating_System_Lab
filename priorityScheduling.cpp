#include <iostream>
using namespace std;

int main()
{
    int n;
    int bt[10], p[10], pri[10];
    int ct[10], tat[10], wt[10];

    cout << "Enter number of processes: ";
    cin >> n;

    cout << "Enter Burst Time and Priority:\n";

    for(int i=0; i<n; i++)
    {
        p[i] = i+1;

        cout << "P" << i+1 << " BT: ";
        cin >> bt[i];

        cout << "P" << i+1 << " Priority: ";
        cin >> pri[i];
    }

    // Sort according to Priority
    for(int i=0; i<n; i++)
    {
        for(int j=i+1; j<n; j++)
        {
            if(pri[i] > pri[j])
            {
                swap(pri[i], pri[j]);
                swap(bt[i], bt[j]);
                swap(p[i], p[j]);
            }
        }
    }

    // Completion Time
    ct[0] = bt[0];

    for(int i=1; i<n; i++)
    {
        ct[i] = ct[i-1] + bt[i];
    }

    // TAT and WT
    for(int i=0; i<n; i++)
    {
        tat[i] = ct[i];
        wt[i] = tat[i] - bt[i];
    }

    // Gantt Chart
    cout << "\nGantt Chart:\n";
    cout << "0";

    for(int i=0; i<n; i++)
    {
        cout << " | P" << p[i] << " | " << ct[i];
    }

    // Table
    cout << "\n\nProcess\tBT\tPriority\tCT\tTAT\tWT\n";

    float avgWT = 0;
    float avgTAT = 0;

    for(int i=0; i<n; i++)
    {
        cout << "P" << p[i] << "\t"
             << bt[i] << "\t"
             << pri[i] << "\t\t"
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