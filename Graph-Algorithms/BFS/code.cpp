#include <bits/stdc++.h>
using namespace std;

vector<int> bfs(int start, vector<vector<int>> adj) {
    vector<int> order;
    vector<int> visited(adj.size(), 0);
    queue<int> q;
    q.push(start);
    visited[start] = 1;

    while (!q.empty()) {
        int node = q.front();
        q.pop();
        order.push_back(node);
        for (int next : adj[node]) {
            if (!visited[next]) {
                visited[next] = 1;
                q.push(next);
            }
        }
    }
    return order;
}
