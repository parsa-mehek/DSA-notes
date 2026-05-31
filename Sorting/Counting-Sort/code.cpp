#include <bits/stdc++.h>
using namespace std;

void countingSort(vector<int>& arr) {
    if (arr.empty()) return;
    int minValue = *min_element(arr.begin(), arr.end());
    int maxValue = *max_element(arr.begin(), arr.end());
    vector<int> count(maxValue - minValue + 1, 0);
    for (int value : arr) ++count[value - minValue];
    int index = 0;
    for (int value = 0; value < (int)count.size(); ++value) {
        while (count[value]--) {
            arr[index++] = value + minValue;
        }
    }
}
