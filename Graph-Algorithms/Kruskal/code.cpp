#include <bits/stdc++.h>
using namespace std;

struct DSU {
    vector<int> parent, rankValue;
    DSU(int n) : parent(n), rankValue(n, 0) {
        iota(parent.begin(), parent.end(), 0);
    }
    int find(int x) {
        if (parent[x] == x) return x;
        return parent[x] = find(parent[x]);
    }
    bool unite(int a, int b) {
        a = find(a);
        b = find(b);
        if (a == b) return false;
        if (rankValue[a] < rankValue[b]) swap(a, b);
        parent[b] = a;
        if (rankValue[a] == rankValue[b]) ++rankValue[a];
        return true;
    }
};
