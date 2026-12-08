# Merge Sort

Technical interview preparation project: sorting an array of integers
with the **top-down Merge sort** algorithm.

## Task

- Prototype: `void merge_sort(int *array, size_t size);`
- When an array is divided, the left part is never bigger than the
  right one (`{1, 2, 3, 4, 5}` → `{1, 2}`, `{3, 4, 5}`), and the left
  part is sorted first.
- `malloc` and `free` may be called only once.
- Every merge is printed:

```
Merging...
[left]: 19, 48
[right]: 13, 71, 99
[Done]: 13, 19, 48, 71, 99
```

- `0-O`: time complexity in the best, average and worst case.

## How it works

1. Split the array in two: `left = size / 2` elements, the rest on the
   right.
2. Sort the left part, then the right part, recursively (an array of
   fewer than 2 elements is already sorted).
3. Merge the two sorted parts: repeatedly take the smaller head into a
   buffer, then copy the buffer back.

A single buffer of `size` integers is allocated by `merge_sort` and
shared by every merge, which keeps the "one `malloc`" constraint.
Taking the left element on ties (`<=`) makes the sort stable.

## Complexity

| Case | Time |
| ---- | ---- |
| Best | `O(nlog(n))` |
| Average | `O(nlog(n))` |
| Worst | `O(nlog(n))` |

`O(n)` extra memory for the buffer.

## Files

| File | Description |
| ---- | ----------- |
| `0-merge_sort.c` | `merge_sort` and its helpers |
| `0-O` | Time complexities |
| `sort.h` | Prototypes |
