// Non - Preemptive in nature i.e. Job gets completely done before pre-emption.
// Smallest burst time job is picked.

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

void schedulesjf(vector<Process>& processes) {
    int n = processes.size();
    vector<bool> completed(n, false);

    int completed_count = 0;
    int current_time = 0;

    while (completed_count < n)
    {
        int selected_idx = -1;

        for (int i = 0; i < n; i++)
        {
            if (completed[i] || processes[i].arrival_time > current_time)
                continue;

            if (selected_idx == -1)
            {
                selected_idx = i;
                continue;
            }

            const Process& cand = processes[i];
            const Process& best = processes[selected_idx];

            if (cand.burst_time != best.burst_time)
            {
                if (cand.burst_time < best.burst_time)
                    selected_idx = i;
            } else if (cand.arrival_time != best.arrival_time)
            {
                if (cand.arrival_time < best.arrival_time)
                    selected_idx = i;
            } else if (cand.pid < best.pid)
            {
                selected_idx = i;
            }
        }

        // CPU idle case: no unfinished process has arrived at or before current_time
        if (selected_idx == -1)
        {
            int next_arrival = -1;

            for (int i = 0; i < n; i++)
            {
                if (!completed[i])
                {
                    if (next_arrival == -1 || processes[i].arrival_time < next_arrival)
                    {
                        next_arrival = processes[i].arrival_time;
                    }
                }
            }

            current_time = next_arrival;
            continue;
        }

        // Execute the chosen process to completion (non-preemptive)
        Process& p = processes[selected_idx];
        p.start_time = current_time;
        p.completion_time = p.start_time + p.burst_time;
        p.turnaround_time = p.completion_time - p.arrival_time;
        p.waiting_time = p.turnaround_time - p.burst_time;

        // Advance simulation clock and record process completion
        current_time = p.completion_time;
        completed[selected_idx] = true;
        completed_count++;
    }
}

void printMetrics(vector<Process>& processes) {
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
        {4, 3, 5}
    };

    schedulesjf(processes);
    printMetrics(processes);

    return 0;
}