# Singly Linked List in C++

## Overview

An implementation of a singly linked list from scratch in C++. Each node contains an integer value and a pointer to the next node.

This implementation demonstrates dynamic memory allocation, pointer manipulation, node traversal, and memory management without using the C++ STL linked list containers.

## Features

- Insert nodes at the beginning
- Insert nodes at the end
- Remove the first node
- Search for an element
- Check whether the list is empty
- Calculate the number of nodes
- Display all nodes
- Automatically release allocated memory through a destructor
- Prevent unsafe shallow copying

## Time Complexity

| Operation | Complexity |
|---|---|
| Insert Front | O(1) |
| Insert Back | O(n) |
| Remove Front | O(1) |
| Search | O(n) |
| isEmpty | O(1) |
| Size | O(n) |
| Display | O(n) |

## Space Complexity

O(n), where n is the number of nodes in the linked list.

## Concepts Practiced

- Structures and classes
- Pointers
- Dynamic memory allocation
- Memory management
- Constructors and destructors
- Encapsulation
- Linked list traversal
- Exception handling
- Time and space complexity

## Compilation and Execution

From the repository root:

`g++ -std=c++17 singly-linked-list/linked_list.cpp -o singly-linked-list/linked_list`

`./singly-linked-list/linked_list`

## Future Improvements

- Implement insertion at a specific index
- Implement removal from the end
- Implement removal by value
- Maintain a tail pointer for O(1) insertion at the end
- Maintain a count variable for O(1) size retrieval
- Implement list reversal
- Support generic data types using templates
- Add automated unit tests