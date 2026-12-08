# Heap Extract

Technical interview preparation project: Max Binary Heap.

## Task

- Prototype: `int heap_extract(heap_t **root);`
- Extracts the root node of a Max Binary Heap and returns its value.
- The root is freed and replaced with the last level-order node of the
  heap, then the heap is rebuilt if necessary.
- Returns `0` on failure.

```
.-----------------(098)-----------------.
.-------(095)-------.           .-------(091)-------.
...
Extracted: 98
.-----------------(095)-----------------.
...
```

## Approach

1. Count the nodes (`n`): the last level-order node has the 1-based
   index `n`. The bits of `n` after its most significant one give the
   path from the root (`0` = left, `1` = right), so the node is found
   in `O(log n)` without a queue.
2. Copy the value of the last node into the root, detach the last node
   from its parent and free it (if the root is the only node, free it
   and set `*root` to `NULL`).
3. *Sift down*: while a child holds a greater value, swap the value
   with the greatest child.

The heap stays a complete binary tree and keeps the Max Heap order.
Counting the nodes is `O(n)`; finding the last node and sifting down are
`O(log n)`.

## Files

| File | Description |
| ---- | ----------- |
| `0-heap_extract.c` | `heap_extract` and its static helpers |
| `binary_trees.h` | Data structures and prototypes |
