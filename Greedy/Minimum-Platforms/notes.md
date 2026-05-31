# Minimum Platforms

## Idea
Sort arrival and departure times and use two pointers to count overlapping trains.

## How It Works
Walk through arrivals and departures in sorted order, increasing the platform count for each arrival and decreasing it when a train departs.

## Time Complexity
O(n log n)

## Space Complexity
O(1) extra, excluding sort
