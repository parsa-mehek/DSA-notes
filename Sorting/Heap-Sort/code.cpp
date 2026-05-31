#include <bits/stdc++.h>
using namespace std;

void heapSort(vector<int>& arr) {
    priority_queue<int> maxHeap;
    for (int value : arr) maxHeap.push(value);
    for (int i = (int)arr.size() - 1; i >= 0; --i) {
        arr[i] = maxHeap.top();
        maxHeap.pop();
    }
}
