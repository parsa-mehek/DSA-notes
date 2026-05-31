# Edit Distance

## Idea
Find minimum operations to convert one string into another.

## How It Works
For each pair of prefixes, choose the cheapest among insert, delete, or replace, and build the minimum cost bottom-up.

## Recursive Solution
Use insert, delete, and replace choices.

## Memoization
Store dp[i][j] for suffix pairs.

## Tabulation
Build the full matrix bottom-up.

## Space Optimization
Use two rows.
