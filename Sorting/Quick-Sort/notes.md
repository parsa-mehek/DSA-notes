# Quick Sort

## Idea
Pick a pivot, partition the array, then sort the two partitions recursively.

## How It Works
Partition values around a pivot so smaller elements stay left and larger elements stay right, then recurse on both sides.

## Time Complexity
- Best: O(n log n)
- Average: O(n log n)
- Worst: O(n^2)

## Space Complexity
O(log n) average due to recursion

## Stable?
No

## In-place?
Yes
