# Max Heap in C++

A Max Heap implementation using a C++ vector.

A Max Heap is a complete binary tree in which
every parent is greater than or equal to its children.

## Features

- Insert an element
- Extract the maximum element
- Peek at the maximum element
- Check if the heap is empty
- Return the heap size
- Display heap elements
- Heapify up and heapify down

## Time Complexity

| Operation | Complexity |
|-----------|------------|
| Insert | O(log n) amortized |
| Extract Max | O(log n) |
| Peek | O(1) |
| Search | O(n) |
| Display | O(n) |

## Concepts Learned

- Complete binary trees
- Array-based tree representation
- Heap properties
- Priority management
- Heapify operations
- Dynamic arrays

## Compile and Run

g++ -std=c++17 max_heap.cpp -o max_heap

./max_heap