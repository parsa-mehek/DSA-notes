# Coin Change

## Idea
Count ways or minimize coins using choices over coin denominations.

## How It Works
Build answers from smaller amounts by trying each coin, so every state reuses previously solved sub-amounts.

## Recursive Solution
Try using the current coin or skipping it.

## Memoization
Store states by coin index and remaining amount.

## Tabulation
Build ways bottom-up by amount.

## Space Optimization
Use 1D DP for counting ways.
