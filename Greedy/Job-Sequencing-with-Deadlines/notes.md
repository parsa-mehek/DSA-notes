# Job Sequencing with Deadlines

## Idea
Sort jobs by profit and place each job in the latest possible free slot before its deadline.

## How It Works
Process jobs from highest profit to lowest, then place each one in the nearest empty time slot at or before its deadline.

## Time Complexity
O(n log n + n^2) depending on implementation

## Space Complexity
O(d) for slots, where d is max deadline
