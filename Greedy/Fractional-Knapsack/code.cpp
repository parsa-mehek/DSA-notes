#include <bits/stdc++.h>
using namespace std;

struct Item {
    int value;
    int weight;
};

double fractionalKnapsack(vector<Item> items, int capacity) {
    sort(items.begin(), items.end(), [](const Item& a, const Item& b) {
        return (double)a.value / a.weight > (double)b.value / b.weight;
    });

    double totalValue = 0.0;
    for (const auto& item : items) {
        if (capacity == 0) break;
        if (item.weight <= capacity) {
            totalValue += item.value;
            capacity -= item.weight;
        } else {
            totalValue += (double)item.value * capacity / item.weight;
            capacity = 0;
        }
    }
    return totalValue;
}
