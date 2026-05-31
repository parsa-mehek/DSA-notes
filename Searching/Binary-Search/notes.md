# Binary Search

## Idea
Repeatedly halve the search space in a sorted array.

## How It Works
Compare the target with the middle element, then discard the half that cannot contain the answer.

## Time Complexity
- Best: O(1)
- Average: O(log n)
- Worst: O(log n)

## Space Complexity
O(1) iterative
