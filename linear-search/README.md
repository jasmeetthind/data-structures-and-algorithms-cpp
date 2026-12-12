# Linear Search in C++

## Overview

An implementation of the Linear Search algorithm from scratch in C++. Linear Search sequentially checks each element in an array until the target value is found or the end of the array is reached.

Unlike Binary Search, Linear Search does not require the array to be sorted.

## Features

- Search for elements in an unsorted array
- Accept target values through user input
- Validate user input
- Return the index of the first matching element
- Return -1 when the target is not found
- Automatically determine the array size in the main function

## Algorithm

1. Start at the first element.
2. Compare the current element with the target.
3. Return the current index if a match is found.
4. Otherwise, move to the next element.
5. Return -1 if the target is not found.

## Time Complexity

| Case | Complexity |
|---|---|
| Best Case | O(1) |
| Average Case | O(n) |
| Worst Case | O(n) |

## Space Complexity

O(1) auxiliary space, since the algorithm requires only a constant amount of additional memory.

## Concepts Practiced

- Arrays
- Functions and parameters
- Iteration
- Conditional statements
- User input
- Input validation
- Best-case analysis
- Average-case analysis
- Worst-case analysis
- Big-O notation

## Compilation and Execution

From the repository root:

`g++ -std=c++17 linear-search/linear_search.cpp -o linear-search/linear_search`

`./linear-search/linear_search`

## Future Improvements

- Return all matching indices
- Count the number of comparisons
- Support generic data types using templates
- Implement recursive linear search
- Compare performance with Binary Search
- Add automated unit tests