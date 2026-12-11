# Dynamic Array in C++

## Overview

An implementation of a dynamic array from scratch in C++. This implementation demonstrates how dynamically resizable containers, such as std::vector, manage memory and increase their storage capacity.

The array begins with a capacity of four and doubles its capacity whenever additional storage is required.

## Features

- Append elements
- Remove the last element
- Access elements by index
- Update elements
- Linear search
- Automatic capacity doubling
- Index bounds checking
- Constant-time size retrieval
- Capacity tracking
- Dynamic memory allocation
- Automatic memory cleanup
- Prevention of unsafe shallow copying

## Time Complexity

| Operation | Complexity |
|---|---|
| Push Back (Amortized) | O(1) |
| Push Back (Worst Case) | O(n) |
| Pop Back | O(1) |
| Get | O(1) |
| Set | O(1) |
| Search | O(n) |
| Resize | O(n) |
| Size | O(1) |
| Capacity | O(1) |
| isEmpty | O(1) |
| Display | O(n) |

## Space Complexity

O(C), where C represents the allocated capacity of the array.

## Amortized Analysis

The array doubles its capacity whenever it becomes full. Although individual resizing operations require O(n) time, the total cost of a sequence of n insertions is O(n).

Therefore, appending an element has an amortized time complexity of O(1).

## Concepts Practiced

- Dynamic memory allocation
- Array indexing
- Pointers
- Capacity doubling
- Amortized analysis
- Constructors and destructors
- Memory management
- Exception handling
- Linear search
- Time and space complexity

## Compilation and Execution

From the repository root:

`g++ -std=c++17 dynamic-array/dynamic_array.cpp -o dynamic-array/dynamic_array`

`./dynamic-array/dynamic_array`

## Future Improvements

- Insert at a specific index
- Remove from a specific index
- Implement capacity shrinking
- Support generic data types using templates
- Implement deep copying
- Add automated unit tests
- Compare performance with std::vector