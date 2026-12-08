# Array to AVL

Technical interview preparation project: building a balanced
**AVL tree** from a sorted array, without any rotation.

## Task

- Prototype: `avl_t *sorted_array_to_avl(int *array, size_t size);`
- Returns the root of the created AVL tree, or `NULL` on failure.
- No duplicate values, no rotations, at most 3 functions in the file.

```
(001)(002)(020)(021)(022)(032)(034)(047)(062)(068)(079)(084)(087)(091)(095)(098)
                 .-----------------(047)-----------------.
       .-------(021)-------.                   .-------(084)-------.
  .--(002)--.         .--(032)--.         .--(068)--.         .--(091)--.
(001)     (020)     (022)     (034)     (062)     (079)     (087)     (095)--.
                                                                         (098)
```

## Approach

The middle element of the array becomes the root; the elements before
it build the left subtree and the elements after it the right subtree,
recursively. Both halves differ in size by at most one, so the heights
of the subtrees of every node differ by at most one: the tree is an AVL
tree by construction, and in-order traversal gives back the sorted
array.

With `mid = start + (end - start) / 2`, the extra element of an even
part goes to the right subtree, as in the example.

If an allocation fails, everything already built is freed and `NULL` is
returned.

`O(n)` time, `O(log n)` recursion depth.

## Files

| File | Description |
| ---- | ----------- |
| `0-sorted_array_to_avl.c` | `sorted_array_to_avl` and its helpers |
| `binary_trees.h` | Data structures and prototypes |
