#include <bits/stdc++.h>
using namespace std;

void dfsUtil(int node, vector<vector<int>>& adj, vector<int>& visited, vector<int>& order) {
    visited[node] = 1;
    order.push_back(node);
    for (int next : adj[node]) {
        if (!visited[next]) dfsUtil(next, adj, visited, order);
    }
}

vector<int> dfs(int start, vector<vector<int>> adj) {
    vector<int> visited(adj.size(), 0), order;
    dfsUtil(start, adj, visited, order);
    return order;
}
