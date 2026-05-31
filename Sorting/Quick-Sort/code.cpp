#include <bits/stdc++.h>
using namespace std;

int partitionArray(vector<int>& arr, int left, int right) {
    int pivot = arr[right];
    int storeIndex = left;
    for (int i = left; i < right; ++i) {
        if (arr[i] < pivot) {
            swap(arr[i], arr[storeIndex]);
            ++storeIndex;
        }
    }
    swap(arr[storeIndex], arr[right]);
    return storeIndex;
}

void quickSort(vector<int>& arr, int left, int right) {
    if (left >= right) return;
    int pivotIndex = partitionArray(arr, left, right);
    quickSort(arr, left, pivotIndex - 1);
    quickSort(arr, pivotIndex + 1, right);
}
