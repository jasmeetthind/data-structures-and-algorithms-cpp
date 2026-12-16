# Insertion Sort in C++

## Overview

An implementation of the Insertion Sort algorithm from scratch in C++. Insertion Sort builds a sorted portion of an array by inserting each successive element into its correct position.

It is particularly efficient for small or nearly sorted arrays.

## Features

- Sort integer arrays in ascending order
- Shift elements instead of repeatedly swapping
- In-place sorting
- Stable sorting
- Support for duplicate and negative values
- Adaptive behavior for nearly sorted arrays

## Algorithm

1. Consider the first element already sorted.
2. Select the next element as the key.
3. Compare the key with previous elements.
4. Shift larger elements one position to the right.
5. Insert the key into its correct position.
6. Repeat until the entire array is sorted.

## Time Complexity

| Case | Complexity |
|---|---|
| Best Case | O(n) |
| Average Case | O(n²) |
| Worst Case | O(n²) |

## Space Complexity

O(1) auxiliary space, as the algorithm sorts the original array using a constant number of additional variables.

## Algorithm Properties

- Stable
- In-place
- Adaptive
- Comparison-based

## Concepts Practiced

- Arrays
- For and while loops
- Conditional statements
- Element shifting
- Short-circuit evaluation
- Index manipulation
- Stable sorting
- Time and space complexity

## Compilation and Execution

From the repository root:

`g++ -std=c++17 insertion-sort/insertion_sort.cpp -o insertion-sort/insertion_sort`

`./insertion-sort/insertion_sort`

## Future Improvements

- Support descending order
- Count comparisons and shifts
- Implement recursive Insertion Sort
- Support generic data types using templates
- Compare performance with other sorting algorithms
- Add automated unit tests