# Unique Paths

## Idea
Count the number of ways to reach the bottom-right cell from the top-left cell.

## How It Works
Each cell receives the sum of paths from the cell above and the cell to the left, starting from the origin.

## Recursive Solution
Move right or down recursively.

## Memoization
Cache grid states by row and column.

## Tabulation
Fill the matrix bottom-up.

## Space Optimization
Use one row.
