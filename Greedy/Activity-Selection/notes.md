# Activity Selection

## Idea
Select the maximum number of non-overlapping activities by sorting by finish time.

## How It Works
Sort activities by ending time, take the first one, and keep choosing the next activity whose start time is after the last selected finish.

## Time Complexity
O(n log n)

## Space Complexity
O(1) extra, excluding sort

## When to Use
- Maximum set of compatible tasks
- Interval scheduling problems

## Common Interview Questions
- Why does sorting by finish time work?
- How do you modify this for weighted intervals?
