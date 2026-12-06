// Non - Preemptive in nature --- Job gets completely done before pre-emption.

#include <iostream>
#include <iomanip>
#include <algorithm>
#include <vector>

using namespace std;

struct Process {
    int pid;
    int arrival_time;
    int burst_time;

    int start_time = 0;
    int completion_time = 0;
    int turnaround_time = 0;
    int waiting_time = 0;
};

void schedulefcfs(vector<Process>& processes) {
    sort(processes.begin(), processes.end(), [](const Process& a, Process& b) {
        if (a.arrival_time == b.arrival_time)
            return a.pid < b.pid;

        return a.arrival_time < b.arrival_time;
    });

    int current_time = 0;

    for (auto& p : processes)
    {
        if (current_time < p.arrival_time)
            current_time = p.arrival_time;

        p.start_time = current_time;
        p.completion_time = p.start_time + p.burst_time;
        p.turnaround_time = p.completion_time - p.arrival_time;
        p.waiting_time = p.turnaround_time - p.burst_time;

        current_time = p.completion_time;
    }
}

void printMetrics(const vector<Process>& processes) {
    double total_tat = 0.0;
    double total_wt = 0.0;

    cout << left
        << setw(6) << "PID"
        << setw(8) << "AT"
        << setw(8) << "BT"
        << setw(8) << "ST"
        << setw(8) << "CT"
        << setw(8) << "TAT"
        << setw(8) << "WT" << "\n";
    cout << string(54, '-') << "\n";

    for (const auto& p : processes)
    {
        total_tat += p.turnaround_time;
        total_wt += p.waiting_time;

        cout << left
            << setw(6) << p.pid
            << setw(8) << p.arrival_time
            << setw(8) << p.burst_time
            << setw(8) << p.start_time
            << setw(8) << p.completion_time
            << setw(8) << p.turnaround_time
            << setw(8) << p.waiting_time << "\n";
    }

    cout << "\nAverage Turnaround Time : " << (total_tat / processes.size()) << "\n";
    cout << "Average Waiting Time : " << (total_wt / processes.size()) << "\n";
}

int main() {
    vector<Process> processes = {
        {1, 0, 8},
        {2, 1, 4},
        {3, 2, 9},
        {4, 3, 5},
    };

    schedulefcfs(processes);
    printMetrics(processes);

    return 0;
}