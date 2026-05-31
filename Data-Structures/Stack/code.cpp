#include <bits/stdc++.h>
using namespace std;

class Stack {
    vector<int> data;

public:
    void push(int value) {
        data.push_back(value);
    }

    void pop() {
        if (!data.empty()) data.pop_back();
    }

    int top() const {
        if (data.empty()) return -1;
        return data.back();
    }

    bool empty() const {
        return data.empty();
    }
};
