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

- if `array[mid] == value` and `mid` is the first element of the part
  or `array[mid - 1] != value`, `mid` is the first occurrence: done;
- if the part has a single element (and it is not the value): `-1`;
- `array[mid] >= value`: the first occurrence, if any, is in
  `[start, mid]` (`mid` is kept: it may be the value itself);
- `array[mid] < value`: search `[mid + 1, end]`.

Each step strictly shrinks the part, so the recursion always ends.
`O(log n)` steps.

## Files

| File | Description |
| ---- | ----------- |
| `0-advanced_binary.c` | `advanced_binary` and its helpers |
| `search_algos.h` | Prototype |
