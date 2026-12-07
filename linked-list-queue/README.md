# Linked-List-Based Queue in C++

## Overview

A linked-list-based implementation of the Queue data structure in C++ following the First In, First Out (FIFO) principle.

Unlike a fixed-capacity array-based queue, this implementation dynamically allocates memory for each new element using a singly linked list.

## Features

- Enqueue elements at the rear
- Dequeue elements from the front
- Peek at the front element
- Dynamic memory allocation
- Constant-time size retrieval
- Empty queue detection
- Underflow exception handling
- Automatic memory cleanup
- Prevention of unsafe shallow copying

## Time Complexity

| Operation | Complexity |
|---|---|
| Enqueue | O(1) |
| Dequeue | O(1) |
| Peek | O(1) |
| isEmpty | O(1) |
| Size | O(1) |
| Display | O(n) |
| Destructor | O(n) |

## Space Complexity

O(n), where n represents the number of elements in the queue.

## Concepts Practiced

- First In, First Out (FIFO)
- Singly linked lists
- Pointers
- Dynamic memory allocation
- Memory management
- Constructors and destructors
- Encapsulation
- Exception handling
- Time and space complexity

## Real-World Applications

- Task scheduling
- Print queues
- Request processing
- Breadth-first search
- Message processing systems

## Compilation and Execution

From the repository root:

`g++ -std=c++17 linked-list-queue/linked_list_queue.cpp -o linked-list-queue/linked_list_queue`

`./linked-list-queue/linked_list_queue`

## Future Improvements

- Support generic data types using templates
- Implement deep copying
- Add automated unit tests
- Compare performance with an array-based queue