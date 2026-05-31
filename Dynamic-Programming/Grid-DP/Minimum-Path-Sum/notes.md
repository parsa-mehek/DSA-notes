# Minimum Path Sum

## Idea
Find the path from top-left to bottom-right with minimum total sum.

## How It Works
At each cell, add its value to the cheaper of the best path coming from the top or from the left.

## Recursive Solution
Try moving right or down.

## Memoization
Cache minimum cost for each cell.

## Tabulation
Use a 2D DP table.

## Space Optimization
Use one row.
