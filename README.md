# C Data Structures Library 📚

A clean, well-documented implementation of fundamental data structures in C. Built from scratch as a learning reference and interview prep toolkit.

## Data Structures Implemented

| Structure | File | Operations |
|-----------|------|------------|
| **Linked List** | `src/linked_list.c` | insert front/end, delete, search, reverse, length |
| **Stack** | `src/stack.c` | push, pop, peek, isEmpty, isFull, display |
| **Binary Search Tree** | `src/bst.c` | insert, search, delete, inorder/preorder/postorder, height |

## Build & Run

```bash
# Compile
make

# Run demo
make run

# Clean
make clean
```

## Sample Output

```
=== LINKED LIST ===
After inserts: 5 -> 10 -> 20 -> 30 -> NULL
After deleting 20: 5 -> 10 -> 30 -> NULL
After reverse: 30 -> 10 -> 5 -> NULL
Length: 3

=== STACK ===
Stack (top -> bottom): 300 200 100
Peek: 300
Pop: 300
Stack (top -> bottom): 200 100
Size: 2

=== BINARY SEARCH TREE ===
Inorder:   20 30 40 50 60 70 80
Preorder:  50 30 20 40 70 60 80
Postorder: 20 40 30 60 80 70 50
Height: 2
Search 40: Found
Search 99: Not found
After deleting 30 - Inorder: 20 40 50 60 70 80
```

## Why This Project?

- Written in **pure C** with no external dependencies
- Clean code with consistent naming conventions
- Includes a **Makefile** for easy compilation
- Great for **interview prep** and **CS fundamentals** review

## License

MIT License
