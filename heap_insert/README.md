# Heap Insert

Technical interview preparation project: inserting a value into a
**Max Binary Heap** implemented as a binary tree.

## Data structures

```c
struct binary_tree_s
{
	int n;
	struct binary_tree_s *parent;
	struct binary_tree_s *left;
	struct binary_tree_s *right;
};

typedef struct binary_tree_s binary_tree_t;
typedef struct binary_tree_s heap_t;
```

## Tasks

| File | Prototype | Description |
| ---- | --------- | ----------- |
| `0-binary_tree_node.c` | `binary_tree_t *binary_tree_node(binary_tree_t *parent, int value);` | Creates a binary tree node |
| `1-heap_insert.c` | `heap_t *heap_insert(heap_t **root, int value);` | Inserts a value into a Max Binary Heap |
| `binary_trees.h` | | Structures and prototypes |

## How `heap_insert` works

1. Count the nodes of the heap: the new node gets index `size + 1` in
   level order, which keeps the tree complete.
2. Its parent has index `(size + 1) / 2`. Reading the bits of that index
   after the most significant one gives the path from the root
   (`0` = left, `1` = right), so the parent is found in `O(log n)` once
   the size is known.
3. The new node is attached as the left child (even index) or right
   child (odd index), then its value is swapped with its parent's while
   it is greater (*sift up*).

## Compilation

```
gcc -Wall -Wextra -Werror -pedantic binary_tree_print.c 1-main.c 1-heap_insert.c 0-binary_tree_node.c -o 1-heap_insert
```
