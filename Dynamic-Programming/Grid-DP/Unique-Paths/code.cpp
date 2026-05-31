#include <bits/stdc++.h>
using namespace std;

int uniquePaths(int rows, int cols) {
    vector<int> dp(cols, 1);
    for (int r = 1; r < rows; ++r) {
        for (int c = 1; c < cols; ++c) {
            dp[c] += dp[c - 1];
        }
    }
    return dp[cols - 1];
}
