#include <bits/stdc++.h>
using namespace std;

int minPathSum(vector<vector<int>> grid) {
    int rows = grid.size(), cols = grid[0].size();
    vector<int> dp(cols, INT_MAX);
    dp[0] = 0;
    for (int r = 0; r < rows; ++r) {
        for (int c = 0; c < cols; ++c) {
            if (r == 0 && c == 0) dp[c] = grid[0][0];
            else {
                int fromTop = (r > 0) ? dp[c] : INT_MAX;
                int fromLeft = (c > 0) ? dp[c - 1] : INT_MAX;
                dp[c] = grid[r][c] + min(fromTop, fromLeft);
            }
        }
    }
    return dp[cols - 1];
}
