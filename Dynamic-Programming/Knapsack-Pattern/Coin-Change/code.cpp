#include <bits/stdc++.h>
using namespace std;

long long coinChangeWays(vector<int> coins, int amount) {
    vector<long long> dp(amount + 1, 0);
    dp[0] = 1;
    for (int coin : coins) {
        for (int sum = coin; sum <= amount; ++sum) {
            dp[sum] += dp[sum - coin];
        }
    }
    return dp[amount];
}
