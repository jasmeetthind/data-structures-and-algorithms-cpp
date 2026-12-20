# Hash Table in C++

## Overview

An implementation of a hash table from scratch in C++ using separate chaining for collision resolution.

The hash table stores integer keys and string values using an array of linked lists.

## Features

- Insert key-value pairs
- Update existing keys
- Search by key
- Remove key-value pairs
- Modulo-based hashing
- Separate chaining for collision resolution
- Support for negative integer keys
- Load factor calculation
- Automatic memory cleanup
- Prevention of unsafe shallow copying

## Hash Function

The implementation uses modulo arithmetic to map integer keys to one of ten buckets.

## Time Complexity

| Operation | Expected with bounded load factor | Worst Case |
|---|---|---|
| Insert or Update | O(1) | O(n) |
| Search | O(1) | O(n) |
| Remove | O(1) | O(n) |
| Size | O(1) | O(1) |
| isEmpty | O(1) | O(1) |
| Display | O(n + m) | O(n + m) |

## Space Complexity

O(n + m), where n represents the number of entries and m represents the number of buckets.

## Concepts Practiced

- Hash functions
- Key-value pairs
- Arrays of pointers
- Singly linked lists
- Collision resolution
- Separate chaining
- Load factors
- Dynamic memory allocation
- Constructors and destructors
- Time and space complexity

## Compilation and Execution

From the repository root:

`g++ -std=c++17 hash-table/hash_table.cpp -o hash-table/hash_table`

`./hash-table/hash_table`

## Limitations

This implementation uses a fixed number of buckets and does not automatically resize. Performance may degrade as the load factor increases.

## Future Improvements

- Implement automatic resizing and rehashing
- Support generic key and value types
- Implement linear probing
- Implement quadratic probing
- Add automated unit tests
- Compare performance with std::unordered_map