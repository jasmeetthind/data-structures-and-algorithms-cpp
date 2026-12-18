# Merge Sort in C++

## Overview

An implementation of the Merge Sort algorithm from scratch in C++. Merge Sort uses a divide-and-conquer approach to recursively divide an array into smaller portions and merge them back together in sorted order.

## Features

- Sort integer arrays in ascending order
- Recursive divide-and-conquer implementation
- Merge sorted subarrays
- Temporary storage using std::vector
- Stable sorting
- Support for duplicate and negative values

## Algorithm

1. Divide the array into two halves.
2. Recursively sort the left half.
3. Recursively sort the right half.
4. Merge the two sorted halves.
5. Continue until the entire array is sorted.

## Time Complexity

| Case | Complexity |
|---|---|
| Best Case | O(n log n) |
| Average Case | O(n log n) |
| Worst Case | O(n log n) |

## Space Complexity

O(n) auxiliary space for temporary merging storage, with an O(log n) recursive call stack.

## Recurrence Relation

T(n) = 2T(n/2) + Theta(n)

Using Case 2 of the Master Theorem, the recurrence evaluates to Theta(n log n).

## Algorithm Properties

- Stable
- Comparison-based
- Divide and conquer
- Not in-place

## Concepts Practiced

- Recursion
- Base cases
- Divide and conquer
- Vectors
- Array manipulation
- Merging sorted arrays
- Recurrence relations
- Master Theorem
- Time and space complexity

## Compilation and Execution

From the repository root:

`g++ -std=c++17 merge-sort/merge_sort.cpp -o merge-sort/merge_sort`

`./merge-sort/merge_sort`

## Future Improvements

- Implement bottom-up iterative Merge Sort
- Reuse a single temporary buffer
- Support generic data types using templates
- Count element comparisons
- Compare performance with Quick Sort
- Add automated unit tests