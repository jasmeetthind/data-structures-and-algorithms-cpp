# Bubble Sort in C++

## Overview

An implementation of the Bubble Sort algorithm from scratch in C++. Bubble Sort repeatedly compares adjacent elements and swaps them when they are in the wrong order.

This implementation includes an early termination optimization that stops the algorithm when no swaps occur during a complete pass.

## Features

- Sort integer arrays in ascending order
- Compare adjacent elements
- Manual element swapping
- Early termination optimization
- In-place sorting
- Stable sorting
- Support for duplicate and negative values

## Algorithm

1. Start at the beginning of the array.
2. Compare adjacent elements.
3. Swap elements if they are in the wrong order.
4. Continue until the largest unsorted element reaches its correct position.
5. Repeat for the remaining unsorted elements.
6. Stop early if no swaps occur during a pass.

## Time Complexity

| Case | Complexity |
|---|---|
| Best Case | O(n) |
| Average Case | O(n²) |
| Worst Case | O(n²) |

The worst-case number of element comparisons is n(n - 1) / 2.

## Space Complexity

O(1) auxiliary space because sorting is performed directly within the original array.

## Algorithm Properties

- Stable
- In-place
- Adaptive with early termination
- Comparison-based

## Concepts Practiced

- Arrays
- Nested loops
- Conditional statements
- Element swapping
- Boolean variables
- Early termination
- Quadratic time complexity
- Sorting algorithm analysis

## Compilation and Execution

From the repository root:

`g++ -std=c++17 bubble-sort/bubble_sort.cpp -o bubble-sort/bubble_sort`

`./bubble-sort/bubble_sort`

## Future Improvements

- Support descending order
- Track the number of comparisons and swaps
- Support generic data types using templates
- Implement recursive Bubble Sort
- Compare performance with other sorting algorithms
- Add automated unit tests