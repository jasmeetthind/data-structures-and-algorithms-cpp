# Binary Search in C++

## Overview

An iterative implementation of the Binary Search algorithm from scratch in C++. Binary Search efficiently locates a target value in a sorted array by repeatedly dividing the remaining search space in half.

## Features

- Search sorted arrays
- Iterative implementation
- Overflow-safe midpoint calculation for valid array indices
- User input and validation
- Return the index of a matching element
- Return -1 when the target is not found
- Constant auxiliary space

## Algorithm

1. Initialize left to 0.
2. Initialize right to size - 1.
3. Calculate the middle index.
4. Return the middle index if the target is found.
5. Search the right half if the middle element is smaller than the target.
6. Search the left half if the middle element is larger than the target.
7. Repeat until the target is found or the search space is empty.

## Time Complexity

| Case | Complexity |
|---|---|
| Best Case | O(1) |
| Average Case | O(log n) |
| Worst Case | O(log n) |

## Space Complexity

O(1) auxiliary space for the iterative implementation.

## Prerequisites

The input array must be sorted in ascending order.

## Concepts Practiced

- Arrays
- Iteration
- Conditional statements
- Search space elimination
- Logarithmic time complexity
- Integer overflow prevention
- Boundary conditions
- Algorithm analysis

## Compilation and Execution

From the repository root:

`g++ -std=c++17 binary-search/binary_search.cpp -o binary-search/binary_search`

`./binary-search/binary_search`

## Future Improvements

- Implement recursive Binary Search
- Find the first occurrence of a target
- Find the last occurrence of a target
- Count midpoint comparisons
- Support generic data types using templates
- Compare performance with Linear Search
- Add automated unit tests