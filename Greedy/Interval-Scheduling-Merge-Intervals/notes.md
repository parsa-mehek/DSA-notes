# Interval Scheduling / Merge Intervals

## Idea
Sort intervals by start or end depending on the problem, then merge or choose greedily.

## How It Works
Sort the intervals first, then either merge overlaps into one segment or pick the next compatible interval based on the current boundary.

## Time Complexity
O(n log n)

## Space Complexity
O(1) extra, excluding output
