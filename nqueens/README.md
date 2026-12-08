# N Queens

Technical interview preparation project: solving the
[N queens puzzle](https://en.wikipedia.org/wiki/Eight_queens_puzzle)
with **backtracking**.

## Usage

```
$ ./0-nqueens.py 4
[[0, 1], [1, 3], [2, 0], [3, 2]]
[[0, 2], [1, 0], [2, 3], [3, 1]]
```

Each line is one solution: the `[row, column]` of every queen.

| Error | Message | Exit status |
| ----- | ------- | ----------- |
| Wrong number of arguments | `Usage: nqueens N` | 1 |
| `N` is not an integer | `N must be a number` | 1 |
| `N < 4` | `N must be at least 4` | 1 |

Only the `sys` module is imported.

## Approach

There is exactly one queen per row, so the queens are placed row by
row. For each row, every column is tried; a column is valid if no queen
already uses:

- the same column,
- the same `\` diagonal (same `row - col`),
- the same `/` diagonal (same `row + col`).

The three sets give an `O(1)` check. When a queen cannot be placed, the
last choice is undone (*backtracking*) and the next column is tried.
When all `N` rows have a queen, the solution is recorded.

## Files

| File | Description |
| ---- | ----------- |
| `0-nqueens.py` | The program |
