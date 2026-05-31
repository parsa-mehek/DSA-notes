# Fractional Knapsack

## Idea
Sort items by value-to-weight ratio and take fractions when needed.

## How It Works
Pick the item with the highest value per unit weight first, take it fully if possible, and take only the remaining fraction when capacity runs out.

## Time Complexity
O(n log n)

## Space Complexity
O(1) extra, excluding sort

## When to Use
- You can split items
- Maximize value under capacity constraint
