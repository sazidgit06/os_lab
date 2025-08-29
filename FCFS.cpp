#include<iostream>
using namespace std;
struct process {
    int pid;
    int at;
    int bt;
    int ct;
    int tat;
    int wt;
};

int main(){

    int n;
    cout << "Enter number of processes:"<<"\t";
    cin >> n;

    process p[n];

    for(int i=0; i<n; i++){
        p[i].pid = i + 1;
        cout << "Enter arrival time of p" << p[i].pid << ":" <<"\t";
        cin >> p[i].at;
        cout << "Enter burst time p" << p[i].pid << ":" <<"\t";
        cin >> p[i].bt;
    }
    for(int i=0; i<n; i++){
        for(int j=i+1; j<n; j++){
            if(p[i].at > p[j].at){
                swap(p[i], p[j]);
            }
        }
    }

    int time = 0;
    float totalwt = 0, totaltat = 0;

    for (int i = 0; i < n; i++) {
        if (time < p[i].at)
            time = p[i].at; // CPU waits for process to arrive
        p[i].wt = time - p[i].at;
        time += p[i].bt;
        p[i].tat = p[i].wt + p[i].bt;

        totalwt += p[i].wt;
        totaltat += p[i].tat;
    }

    cout << "\nPID\tArrival\tBurst\tWaiting\tTurnaround\n";
    for (int i = 0; i < n; i++) {
        cout << p[i].pid << "\t" << p[i].at << "\t" << p[i].bt
             << "\t" << p[i].wt << "\t" << p[i].tat << endl;
    }

    cout << "\nAverage Waiting Time: " << (totalwt / n);
    cout << "\nAverage Turnaround Time: " << (totaltat / n) << endl;

    return 0;
}