#include <bits/stdc++.h>
using namespace std;

struct Job {
    int id;
    int deadline;
    int profit;
};

int jobSequencing(vector<Job> jobs) {
    sort(jobs.begin(), jobs.end(), [](const Job& a, const Job& b) {
        return a.profit > b.profit;
    });

    int maxDeadline = 0;
    for (const auto& job : jobs) maxDeadline = max(maxDeadline, job.deadline);
    vector<int> slot(maxDeadline + 1, -1);

    int totalJobs = 0;
    for (const auto& job : jobs) {
        for (int time = job.deadline; time >= 1; --time) {
            if (slot[time] == -1) {
                slot[time] = job.id;
                ++totalJobs;
                break;
            }
        }
    }
    return totalJobs;
}
