#include <bits/stdc++.h>
using namespace std;

int findMinimumPlatforms(vector<int> arrival, vector<int> departure) {
    sort(arrival.begin(), arrival.end());
    sort(departure.begin(), departure.end());

    int platforms = 0, maxPlatforms = 0;
    int i = 0, j = 0;
    while (i < (int)arrival.size() && j < (int)departure.size()) {
        if (arrival[i] <= departure[j]) {
            ++platforms;
            ++i;
        } else {
            --platforms;
            ++j;
        }
        maxPlatforms = max(maxPlatforms, platforms);
    }
    return maxPlatforms;
}
