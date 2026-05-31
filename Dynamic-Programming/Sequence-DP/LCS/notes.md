# Longest Common Subsequence

## Idea
Find the longest subsequence common to two strings.

## How It Works
Compare prefixes of both strings and store the best answer for each pair of positions, then reuse those prefix results.

## Recursive Solution
Compare characters from the end.

## Memoization
Cache results for pairs of indices.

## Tabulation
Fill a 2D table.

## Space Optimization
Use two rows if needed.
