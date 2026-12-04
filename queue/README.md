# Queue Implementation in C++

## Overview

An array-based implementation of the Queue data structure in C++ following the First In, First Out (FIFO) principle.

This implementation uses circular array indexing and is built from scratch without using the C++ STL queue container.

## Features

- Enqueue elements at the rear
- Dequeue elements from the front
- Peek at the front element
- Check whether the queue is empty or full
- Retrieve the queue size
- Display queue elements
- Handle queue overflow and underflow
- Reuse array positions through circular indexing

## Time Complexity

| Operation | Complexity |
|---|---|
| Enqueue | O(1) |
| Dequeue | O(1) |
| Peek | O(1) |
| isEmpty | O(1) |
| isFull | O(1) |
| Size | O(1) |
| Display | O(n) |

## Space Complexity

O(C), where C represents the allocated array capacity. The current implementation has a fixed capacity of 100 integers.

## Concepts Practiced

- Arrays
- Classes and objects
- Encapsulation
- Constructors
- Circular array indexing
- Modulo arithmetic
- Exception handling
- Time and space complexity

## Real-World Applications

- CPU scheduling
- Printer job scheduling
- Customer service systems
- Breadth-first search
- Task processing

## Compilation and Execution

From the repository root:

`g++ -std=c++17 queue/queue.cpp -o queue/queue`

`./queue/queue`

## Future Improvements

- Implement a linked-list-based queue
- Support generic data types using templates
- Implement dynamic resizing
- Add automated unit tests