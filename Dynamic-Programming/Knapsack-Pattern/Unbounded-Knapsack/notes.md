# Unbounded Knapsack

## Idea
Each item can be taken multiple times.

## How It Works
Use the same knapsack state as 0/1 knapsack, but when an item is taken you can stay on the same item again.

## Recursive Solution
Try taking the same item again or moving to the next one.

## Memoization
Cache by index and capacity.

## Tabulation
Use capacity increasing order for the same item.

## Space Optimization
Use 1D DP.
