# Longest Increasing Subsequence

## Idea
Find the longest subsequence with strictly increasing values.

## How It Works
Track the smallest possible tail value for each subsequence length, which lets you extend or replace efficiently.

## Recursive Solution
Try taking or skipping each number.

## Memoization
Cache by position and previous choice.

## Tabulation
Use O(n^2) DP or patience sorting approach.

## Space Optimization
Use the O(n log n) tails array approach.
