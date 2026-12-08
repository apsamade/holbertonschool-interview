# Rotate 2D Matrix

Technical interview preparation project.

## Task

Given an `n x n` 2D matrix, rotate it 90 degrees clockwise, in place.

- Prototype: `def rotate_2d_matrix(matrix):`
- Returns nothing: the matrix is edited in place.

```
[[1, 2, 3],        [[7, 4, 1],
 [4, 5, 6],   =>    [8, 5, 2],
 [7, 8, 9]]         [9, 6, 3]]
```

## Approach

A 90° clockwise rotation moves `matrix[i][j]` to `matrix[j][n - 1 - i]`.
It can be done in place in two simple steps:

1. **Transpose**: swap `matrix[i][j]` and `matrix[j][i]` for `j > i`.
2. **Reverse each row**.

`O(n²)` time, `O(1)` extra space, no module imported.

## Files

| File | Description |
| ---- | ----------- |
| `0-rotate_2d_matrix.py` | `def rotate_2d_matrix(matrix)` |
