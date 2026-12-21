# Binary Search Tree in C++

## Overview

An implementation of a Binary Search Tree (BST) from scratch in C++. The tree uses dynamically allocated nodes and recursive operations to maintain ordered integer data.

Each node contains a value and pointers to its left and right children.

## Features

- Recursive node insertion
- Recursive searching
- Node deletion
- Inorder traversal
- Preorder traversal
- Postorder traversal
- Minimum value retrieval within a subtree
- Empty tree detection
- Automatic memory cleanup
- Prevention of unsafe shallow copying
- Duplicate value handling

## Binary Search Tree Property

- Values in the left subtree are smaller than the current node.
- Values in the right subtree are larger than the current node.
- Both subtrees follow the same ordering rules.

Duplicate values are ignored.

## Time Complexity

| Operation | Balanced | Worst Case |
|---|---|---|
| Insert | O(log n) | O(n) |
| Search | O(log n) | O(n) |
| Remove | O(log n) | O(n) |
| Find Minimum | O(log n) | O(n) |
| Traversal | O(n) | O(n) |
| isEmpty | O(1) | O(1) |

## Space Complexity

- Node storage: O(n)
- Balanced recursive stack: O(log n)
- Worst-case recursive stack: O(n)

## Tree Traversals

- Inorder: Left, Root, Right
- Preorder: Root, Left, Right
- Postorder: Left, Right, Root

Inorder traversal produces values in ascending order.

## Concepts Practiced

- Hierarchical data structures
- Pointers
- Recursion
- Dynamic memory allocation
- Tree traversal
- Inorder successors
- Node deletion
- Constructors and destructors
- Memory management
- Time and space complexity

## Compilation and Execution

From the repository root:

`g++ -std=c++17 binary-search-tree/binary_search_tree.cpp -o binary-search-tree/binary_search_tree`

`./binary-search-tree/binary_search_tree`

## Limitations

This implementation does not automatically balance the tree. Inserting already sorted values may create a skewed tree with O(n) search performance.

## Future Improvements

- Calculate tree height
- Count nodes and leaves
- Implement level-order traversal
- Validate the BST property
- Implement AVL Tree balancing
- Support generic data types
- Add automated unit tests