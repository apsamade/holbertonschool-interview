# Making Change

Technical interview preparation project: the *coin change* problem.

## Task

- Prototype: `def makeChange(coins, total)`
- Returns the fewest number of coins needed to meet `total`.
- `0` if `total` is 0 or less, `-1` if `total` cannot be met.
- Infinite number of each coin; the runtime is evaluated.

```
makeChange([1, 2, 25], 37)                  -> 7   (25 + 2*5 + 2*1)
makeChange([1256, 54, 48, 16, 102], 1453)   -> -1
```

## Why not greedy?

Taking the biggest coin first does not always work: with coins
`[1, 3, 4]` and `total = 6`, greedy gives `4 + 1 + 1` (3 coins) while
`3 + 3` uses 2 coins.

## Approach: dynamic programming

`fewest[a]` is the fewest number of coins that make the amount `a`:

- `fewest[0] = 0`;
- for every coin and every amount `a >= coin`:
  `fewest[a] = min(fewest[a], fewest[a - coin] + 1)`.

Iterating amounts in increasing order inside the coin loop lets each
coin be reused any number of times. Coins bigger than `total` and
duplicates are dropped first.

`O(n × total)` time, `O(total)` memory (`n` = number of coins).

## Files

| File | Description |
| ---- | ----------- |
| `0-making_change.py` | `def makeChange(coins, total)` |
