# Minimum Operations

Technical interview preparation project.

## Task

In a text file there is a single character `H`. The editor can only do
**Copy All** and **Paste**. Given `n`, `minOperations(n)` returns the
fewest number of operations needed to get exactly `n` `H` characters,
or `0` if `n` is impossible to achieve.

```
n = 9
H => Copy All => Paste => HH => Paste => HHH => Copy All => Paste
  => HHHHHH => Paste => HHHHHHHHH
Number of operations: 6
```

## Approach

Multiplying the current text by `p` (Copy All, then `p - 1` Paste) costs
`p` operations. Splitting a multiplication `a * b` into two steps costs
`a + b`, which is never more than `a * b` when `a, b >= 2`, so the best
strategy multiplies by prime factors only:

> `minOperations(n)` = sum of the prime factors of `n`

Examples: `4 = 2 * 2` → `4`, `12 = 2 * 2 * 3` → `7`, `9 = 3 * 3` → `6`.

Trial division up to `sqrt(n)`: `O(sqrt(n))` time, `O(1)` space.

## Files

| File | Description |
| ---- | ----------- |
| `0-minoperations.py` | `def minOperations(n)` |
