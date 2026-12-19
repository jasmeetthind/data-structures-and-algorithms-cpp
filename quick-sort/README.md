# Quick Sort in C++

## Overview

An implementation of the Quick Sort algorithm from scratch in C++. Quick Sort uses a divide-and-conquer approach to sort an array by partitioning elements around a selected pivot.

This implementation uses the Lomuto partition scheme and selects the last element of each subarray as the pivot.

## Features

- Sort integer arrays in ascending order
- Recursive divide-and-conquer implementation
- Lomuto partitioning
- Manual element swapping
- In-place array partitioning
- Support for duplicate and negative values

## Algorithm

1. Select the last element as the pivot.
2. Partition the array around the pivot.
3. Move smaller elements to the left.
4. Place the pivot in its final sorted position.
5. Recursively sort the left portion.
6. Recursively sort the right portion.
7. Stop when a portion contains zero or one element.

## Time Complexity

| Case | Complexity |
|---|---|
| Best Case | O(n log n) |
| Average Case | O(n log n) |
| Worst Case | O(n²) |

Partitioning requires O(n) time.

## Space Complexity

- Partitioning: O(1) auxiliary space
- Average recursive stack: O(log n)
- Worst-case recursive stack: O(n)

## Algorithm Properties

- Divide and conquer
- Comparison-based
- In-place partitioning
- Unstable sorting

## Recurrence Relations

Balanced partitions:

T(n) = 2T(n/2) + O(n)

Unbalanced partitions:

T(n) = T(n-1) + O(n)

## Concepts Practiced

- Recursion
- Base cases
- Pivot selection
- Array partitioning
- Element swapping
- Divide and conquer
- Recurrence relations
- Master Theorem
- Time and space complexity

## Compilation and Execution

From the repository root:

`g++ -std=c++17 quick-sort/quick_sort.cpp -o quick-sort/quick_sort`

`./quick-sort/quick_sort`

## Future Improvements

- Implement randomized pivot selection
- Implement median-of-three pivot selection
- Implement Hoare partitioning
- Implement three-way partitioning for duplicate values
- Compare performance with Merge Sort
- Add automated unit tests