#include <bits/stdc++.h>
using namespace std;

int unboundedKnapsack(vector<int> weight, vector<int> value, int capacity) {
    vector<int> dp(capacity + 1, 0);
    for (int c = 0; c <= capacity; ++c) {
        for (int i = 0; i < (int)weight.size(); ++i) {
            if (weight[i] <= c) {
                dp[c] = max(dp[c], value[i] + dp[c - weight[i]]);
            }
        }
    }
    return dp[capacity];
}
