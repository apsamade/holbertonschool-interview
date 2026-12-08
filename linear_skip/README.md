# Linear search in skip list

Technical interview preparation project.

## Task

A search in a singly linked list has to browse every node. A **skip
list** adds an *express lane*: here, every node whose index is a
multiple of `sqrt(size)` also points to the next express node.

- Prototype: `skiplist_t *linear_skip(skiplist_t *list, int value);`
- The list is sorted in ascending order.
- Returns the first node holding `value`, or `NULL` if it is not
  present or if `list` is `NULL`.
- Every value compared is printed.

```
Value checked at index [4] = [4]
Value checked at index [8] = [18]
Value checked at index [12] = [61]
Value found between indexes [8] and [12]
Value checked at index [8] = [18]
Value checked at index [9] = [19]
Value checked at index [10] = [23]
Value checked at index [11] = [53]
Found 53 at index: 11
```

## Approach

1. Follow the express lane while the express node holds a value smaller
   than `value`: the value, if present, is after it.
2. Stop at the first express node holding a value `>= value`; if the
   lane ends first, the range goes up to the last node of the list.
3. Search the range between the last two express nodes linearly.

With an express node every `sqrt(n)` nodes, at most `sqrt(n)` express
nodes and `sqrt(n)` regular nodes are checked: `O(sqrt(n))`.

## Files

| File | Description |
| ---- | ----------- |
| `0-linear_skip.c` | `linear_skip` |
| `search.h` | `skiplist_t` structure and prototypes |
