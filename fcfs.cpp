#include <iostream>
using namespace std;

int main()
{
    int n;
    int bt[10], ct[10], tat[10], wt[10];

    cout << "Enter number of processes: ";
    cin >> n;

    cout << "Enter Burst Time:\n";

    for(int i=0; i<n; i++)
    {
        cout << "P" << i+1 << ": ";
        cin >> bt[i];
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
        cout << " | P" << i+1 << " | " << ct[i];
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

    avgWT = avgWT / n;
    avgTAT = avgTAT / n;

    cout << "\nAverage Waiting Time = " << avgWT << endl;
    cout << "Average Turnaround Time = " << avgTAT << endl;

    return 0;
}