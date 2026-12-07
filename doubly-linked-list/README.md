# Doubly Linked List in C++

## Overview

An implementation of a doubly linked list from scratch in C++. Each node contains an integer value, a pointer to the next node, and a pointer to the previous node.

The implementation maintains head and tail pointers to support efficient insertion and removal at both ends of the list.

## Features

- Insert nodes at the beginning
- Insert nodes at the end
- Remove the first node
- Remove the last node
- Search for an element
- Forward traversal
- Backward traversal
- Constant-time size retrieval
- Empty list detection
- Automatic memory cleanup
- Prevention of unsafe shallow copying

## Time Complexity

| Operation | Complexity |
|---|---|
| Insert Front | O(1) |
| Insert Back | O(1) |
| Remove Front | O(1) |
| Remove Back | O(1) |
| Search | O(n) |
| Size | O(1) |
| isEmpty | O(1) |
| Forward Traversal | O(n) |
| Backward Traversal | O(n) |

## Space Complexity

O(n), where n represents the number of nodes in the list.

Each node requires additional memory for both next and previous pointers.

## Concepts Practiced

- Structures and classes
- Bidirectional pointer manipulation
- Dynamic memory allocation
- Constructors and destructors
- Encapsulation
- Exception handling
- Memory management
- Linked list traversal
- Time and space complexity

## Real-World Applications

- Browser navigation history
- Music playlists
- Undo and redo systems
- Least Recently Used (LRU) caches
- Bidirectional navigation

## Compilation and Execution

From the repository root:

`g++ -std=c++17 doubly-linked-list/doubly_linked_list.cpp -o doubly-linked-list/doubly_linked_list`

`./doubly-linked-list/doubly_linked_list`

## Future Improvements

- Insert at a specific index
- Remove by value
- Reverse the linked list
- Support generic data types using templates
- Implement iterators
- Add automated unit tests