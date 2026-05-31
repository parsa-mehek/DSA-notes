# Fibonacci

## Idea
Each term depends on the previous two terms.

## How It Works
Treat each number as a state that can be built from the two previous states, then reuse those results instead of recalculating them.

## Recursive Solution
Plain recursion with overlapping subproblems.

## Memoization
Store previously computed values.

## Tabulation
Iterative bottom-up DP.

## Space Optimization
Use two variables for the last two terms.
