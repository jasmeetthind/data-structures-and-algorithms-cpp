# Selection Sort in C++

## Overview

An implementation of the Selection Sort algorithm from scratch in C++. Selection Sort repeatedly finds the smallest element in the unsorted portion of an array and moves it into its correct position.

Unlike Bubble Sort, Selection Sort performs at most one swap per pass, reducing the total number of element swaps.

## Features

- Sort integer arrays in ascending order
- Find the minimum element in the unsorted portion
- Manual element swapping
- Avoid unnecessary self-swaps
- In-place sorting
- Support duplicate and negative values

## Algorithm

1. Start at the first unsorted position.
2. Assume the current element is the minimum.
3. Search the remaining unsorted elements.
4. Update the minimum index when a smaller element is found.
5. Swap the minimum element with the current element if necessary.
6. Repeat until the array is sorted.

## Time Complexity

| Case | Complexity |
|---|---|
| Best Case | O(n²) |
| Average Case | O(n²) |
| Worst Case | O(n²) |

The total number of comparisons is n(n - 1) / 2.

The maximum number of swaps is n - 1.

## Space Complexity

O(1) auxiliary space because sorting is performed directly within the original array using a constant number of additional variables.

## Algorithm Properties

- In-place
- Unstable
- Non-adaptive
- Comparison-based

## Concepts Practiced

- Arrays
- Nested loops
- Minimum value selection
- Index tracking
- Conditional statements
- Element swapping
- Quadratic time complexity
- Stable and unstable sorting
- Algorithm analysis

## Compilation and Execution

From the repository root:

`g++ -std=c++17 selection-sort/selection_sort.cpp -o selection-sort/selection_sort`

`./selection-sort/selection_sort`

## Future Improvements

- Support descending order
- Track comparisons and swaps
- Implement stable Selection Sort
- Support generic data types using templates
- Compare performance with Bubble Sort and Insertion Sort
- Add automated unit tests