# Counting Sort

## Idea
Count occurrences of each value and rebuild the sorted output.

## How It Works
Store a frequency count for each value, then reconstruct the array by writing each value the counted number of times.

## Time Complexity
- Best: O(n + k)
- Average: O(n + k)
- Worst: O(n + k)

## Space Complexity
O(k)

## Stable?
Yes, with output array

## In-place?
No

## When to Use
- Small integer ranges
- Non-comparison sorting
