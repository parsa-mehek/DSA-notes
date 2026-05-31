#include <bits/stdc++.h>
using namespace std;

vector<int> topoSortKahn(vector<vector<int>> adj) {
    int n = adj.size();
    vector<int> indegree(n, 0), order;
    for (int u = 0; u < n; ++u) {
        for (int v : adj[u]) ++indegree[v];
    }
    queue<int> q;
    for (int i = 0; i < n; ++i) if (indegree[i] == 0) q.push(i);
    while (!q.empty()) {
        int node = q.front();
        q.pop();
        order.push_back(node);
        for (int next : adj[node]) {
            if (--indegree[next] == 0) q.push(next);
        }
    }
    return order;
}
