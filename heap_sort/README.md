# Heap Sort

Technical interview preparation project: sorting an array of integers
with the **sift-down** Heap sort algorithm.

## Task

- Prototype: `void heap_sort(int *array, size_t size);`
- Sorts in ascending order and prints the array after each swap (with
  the provided `print_array`).
- `0-O`: time complexity in the best, average and worst case.

## How it works

The array is seen as a binary tree: the children of index `i` are
`2i + 1` and `2i + 2`.

1. **Heapify**: from the last parent (`size / 2 - 1`) down to the root,
   each element is sifted down, which turns the array into a max heap
   (every parent is greater than or equal to its children).
2. **Sort**: the root is the largest value; it is swapped with the last
   element of the heap, the heap shrinks by one, and the new root is
   sifted down. Repeating this puts the values in place from the end.

*Sift down*: swap the element with its largest child while that child is
larger, then continue from the child's position.

## Complexity

| Case | Time |
| ---- | ---- |
| Best | `O(nlog(n))` |
| Average | `O(nlog(n))` |
| Worst | `O(nlog(n))` |

In-place (`O(1)` extra memory), not stable.

## Files

| File | Description |
| ---- | ----------- |
| `0-heap_sort.c` | `heap_sort` and its helpers |
| `0-O` | Time complexities |
| `sort.h` | Prototypes |

## Compilation

```
gcc -Wall -Wextra -Werror -pedantic 0-main.c 0-heap_sort.c print_array.c -o 0-heap
```
