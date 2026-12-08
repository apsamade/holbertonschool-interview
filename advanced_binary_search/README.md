# Advanced Binary Search

Technical interview preparation project.

## Task

A basic binary search does not necessarily return the index of the
**first** occurrence of a value that appears several times. This one
does.

- Prototype: `int advanced_binary(int *array, size_t size, int value);`
- `array` is sorted in ascending order.
- Returns the index of the first occurrence of `value`, or `-1` if it is
  not present or if `array` is `NULL`.
- Prints the (sub)array searched at each step, uses recursion, and a
  single loop (to print).

```
Searching in array: 0, 1, 2, 5, 5, 6, 6, 7, 8, 9
Searching in array: 0, 1, 2, 5, 5
Searching in array: 5, 5
Found 5 at index: 3
```

## Approach

At each step, with `mid` the middle of `[start, end]`:

- `array[mid] < value`: search `[mid + 1, end]`;
- `array[mid] > value`: search `[start, mid - 1]`;
- `array[mid] == value`: if `mid` is the first element of the part or
  `array[mid - 1] != value`, `mid` is the first occurrence; otherwise
  the first occurrence is on the left, so search `[start, mid]` (keeping
  `mid`, which is a known occurrence).

The search stops with `-1` when the part to search becomes empty.
`O(log n)` steps.

## Files

| File | Description |
| ---- | ----------- |
| `0-advanced_binary.c` | `advanced_binary` and its helpers |
| `search_algos.h` | Prototype |
