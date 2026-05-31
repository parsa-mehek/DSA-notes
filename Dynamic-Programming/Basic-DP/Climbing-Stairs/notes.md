# Climbing Stairs

## Idea
Count ways to reach the top using 1-step and 2-step jumps.

## How It Works
The ways to reach a step equal the sum of ways to reach the previous two steps, because each move can be 1 or 2 stairs.

## Recursive Solution
Try both jumps from each step.

## Memoization
Cache the number of ways from each step.

## Tabulation
Build ways bottom-up.

## Space Optimization
Keep only the last two states.
