# Huffman Coding

## Idea
Build an optimal prefix code using a min-heap over character frequencies.

## How It Works
Repeatedly combine the two least frequent nodes until one tree remains; left and right edges become the code bits.

## Time Complexity
O(n log n)

## Space Complexity
O(n)
