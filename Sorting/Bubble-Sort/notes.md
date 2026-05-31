# Bubble Sort

## Idea
Compare adjacent elements and swap when they are in the wrong order.

## How It Works
Make repeated passes through the array, swap out-of-order neighbors, and stop early if a pass makes no swaps.

## Time Complexity
- Best: O(n)
- Average: O(n^2)
- Worst: O(n^2)

## Space Complexity
O(1)

## Stable?
Yes

## In-place?
Yes

## When to Use
- Very small arrays
- Nearly sorted input with early exit optimization
