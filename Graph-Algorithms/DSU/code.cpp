#include <bits/stdc++.h>
using namespace std;

struct DSU {
    vector<int> parent, size, rankValue;

    DSU(int n) : parent(n), size(n, 1), rankValue(n, 0) {
        iota(parent.begin(), parent.end(), 0);
    }

    int find(int x) {
        if (parent[x] == x) return x;
        return parent[x] = find(parent[x]);
    }

    void unionBySize(int a, int b) {
        a = find(a);
        b = find(b);
        if (a == b) return;
        if (size[a] < size[b]) swap(a, b);
        parent[b] = a;
        size[a] += size[b];
    }

    void unionByRank(int a, int b) {
        a = find(a);
        b = find(b);
        if (a == b) return;
        if (rankValue[a] < rankValue[b]) swap(a, b);
        parent[b] = a;
        if (rankValue[a] == rankValue[b]) ++rankValue[a];
    }
};
