#include <bits/stdc++.h>
using namespace std;

int activitySelection(vector<pair<int,int>> activities) {
    sort(activities.begin(), activities.end(), [](const auto& a, const auto& b) {
        return a.second < b.second;
    });

    int count = 0;
    int lastFinish = INT_MIN;
    for (const auto& activity : activities) {
        if (activity.first >= lastFinish) {
            ++count;
            lastFinish = activity.second;
        }
    }
    return count;
}
