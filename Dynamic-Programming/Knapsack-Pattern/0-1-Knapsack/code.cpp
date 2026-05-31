#include <bits/stdc++.h>
using namespace std;

int knapsack01(vector<int> weight, vector<int> value, int capacity) {
    vector<int> dp(capacity + 1, 0);
    for (int i = 0; i < (int)weight.size(); ++i) {
        for (int c = capacity; c >= weight[i]; --c) {
            dp[c] = max(dp[c], value[i] + dp[c - weight[i]]);
        }
    }
    return dp[capacity];
}
