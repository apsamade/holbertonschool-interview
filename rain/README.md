# Rain

Technical interview preparation project (*trapping rain water*).

## Task

Given a list of non-negative integers representing the heights of walls
of width 1, compute how many square units of water are retained after it
rains. The ends of the list are not walls.

- Prototype: `def rain(walls)`
- Returns the total amount of water retained, `0` if the list is empty.

```
rain([0, 1, 0, 2, 0, 3, 0, 4])  ->  6
rain([2, 0, 0, 4, 0, 0, 1, 0])  ->  6
```

## Approach

The water above index `i` is `min(max_left(i), max_right(i)) - walls[i]`.

Instead of precomputing both maxima, two pointers start at each end:

- if `walls[left] < walls[right]`, there is a wall at least as high on
  the right, so the water above `left` only depends on `left_max`;
  settle it and move `left` forward;
- otherwise do the same on the right side.

`O(n)` time, `O(1)` space, no module imported.

## Files

| File | Description |
| ---- | ----------- |
| `0-rain.py` | `def rain(walls)` |
