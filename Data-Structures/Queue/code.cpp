#include <bits/stdc++.h>
using namespace std;

class Queue {
    deque<int> data;

public:
    void enqueue(int value) {
        data.push_back(value);
    }

    void dequeue() {
        if (!data.empty()) data.pop_front();
    }

    int front() const {
        if (data.empty()) return -1;
        return data.front();
    }

    bool empty() const {
        return data.empty();
    }
};
