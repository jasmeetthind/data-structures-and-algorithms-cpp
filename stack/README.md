# Stack Implementation in C++

## Overview

An array-based implementation of the Stack data structure in C++ following the Last In, First Out (LIFO) principle.

This implementation is built from scratch without using the C++ STL stack container.

## Features

- Push elements onto the stack
- Pop elements from the stack
- Peek at the top element
- Check whether the stack is empty or full
- Retrieve the stack size
- Display stack elements
- Handle stack overflow and underflow

## Time Complexity

| Operation | Complexity |
|---|---|
| Push | O(1) |
| Pop | O(1) |
| Peek | O(1) |
| isEmpty | O(1) |
| isFull | O(1) |
| Size | O(1) |
| Display | O(n) |

## Space Complexity

O(C), where C represents the allocated array capacity. This implementation uses a fixed capacity of 100 integers.

## Concepts Practiced

- Arrays
- Classes and objects
- Encapsulation
- Constructors
- Exception handling
- Time and space complexity

## Compilation and Execution

Compile using:

`g++ -std=c++17 stack.cpp -o stack`

Run using:

`./stack`

## Future Improvements

- Implement dynamic memory allocation
- Support multiple data types using templates
- Implement a linked-list-based stack
- Add automated unit tests