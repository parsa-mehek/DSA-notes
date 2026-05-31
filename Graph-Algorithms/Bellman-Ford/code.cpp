#include <bits/stdc++.h>
using namespace std;

vector<int> bellmanFord(int n, int source, vector<tuple<int,int,int>> edges) {
    const int INF = 1e9;
    vector<int> dist(n, INF);
    dist[source] = 0;
    for (int i = 1; i < n; ++i) {
        for (auto [u, v, w] : edges) {
            if (dist[u] != INF && dist[v] > dist[u] + w) {
                dist[v] = dist[u] + w;
            }
        }
    }
    return dist;
}
