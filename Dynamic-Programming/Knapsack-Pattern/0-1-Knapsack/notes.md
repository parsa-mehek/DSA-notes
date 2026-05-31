# 0/1 Knapsack

## Idea
For each item, choose to take it or skip it.

## How It Works
Use item index and remaining capacity as the DP state, then compare the value of taking the item once versus leaving it out.

## Recursive Solution
Try both choices recursively.

## Memoization
Use dp[index][capacity].

## Tabulation
Fill the table iteratively by item and capacity.

## Space Optimization
Use 1D DP when iterating capacity backward.
