# Min Heap in C++

## Overview

An implementation of a Min Heap from scratch in C++ using a dynamic array provided by std::vector.

A Min Heap is a complete binary tree in which each parent node is smaller than or equal to its children. The minimum element is always located at the root.

## Features

- Insert elements
- Retrieve the minimum element
- Extract the minimum element
- Heapify up
- Heapify down
- Array-based tree representation
- Dynamic storage
- Empty heap detection
- Underflow exception handling
- Support for duplicate and negative values

## Parent and Child Index Formulas

For a node located at index i:

- Parent: (i - 1) / 2
- Left Child: 2 * i + 1
- Right Child: 2 * i + 2

## Time Complexity

| Operation | Complexity |
|---|---|
| Insert | O(log n) amortized |
| Extract Minimum | O(log n) |
| Peek | O(1) |
| Heapify Up | O(log n) |
| Heapify Down | O(log n) |
| Size | O(1) |
| isEmpty | O(1) |
| Display | O(n) |

An individual insertion may take O(n) if vector reallocation is required.

## Space Complexity

O(n) for storing the heap elements, assuming allocated capacity is proportional to the number of elements.

The iterative heapify operations use O(1) additional space.

## Concepts Practiced

- Complete binary trees
- Binary heaps
- Dynamic arrays
- Vectors
- Parent and child index calculations
- Heap properties
- Heapify operations
- Element swapping
- Priority queues
- Logarithmic time complexity

## Real-World Applications

- Dijkstra's algorithm
- Prim's algorithm
- Priority queues
- Task scheduling
- Event simulation
- Heap Sort

## Compilation and Execution

From the repository root:

`g++ -std=c++17 min-heap/min_heap.cpp -o min-heap/min_heap`

`./min-heap/min_heap`

## Future Improvements

- Implement a Max Heap
- Build a heap in O(n) time
- Implement Heap Sort
- Support generic data types using templates
- Implement decrease-key operations
- Add automated unit tests
- Compare with std::priority_queue