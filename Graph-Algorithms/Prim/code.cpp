#include <bits/stdc++.h>
using namespace std;

int primMST(vector<vector<pair<int,int>>> adj) {
    int n = adj.size();
    vector<int> visited(n, 0);
    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
    pq.push({0, 0});
    int totalCost = 0;
    while (!pq.empty()) {
        auto [cost, node] = pq.top();
        pq.pop();
        if (visited[node]) continue;
        visited[node] = 1;
        totalCost += cost;
        for (auto [next, weight] : adj[node]) {
            if (!visited[next]) pq.push({weight, next});
        }
    }
    return totalCost;
}
