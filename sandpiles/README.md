# Sandpiles

Technical interview preparation project on
[abelian sandpiles](https://www.youtube.com/watch?v=1MtEUErz7Gg)
(Numberphile).

## Task

- Prototype: `void sandpiles_sum(int grid1[3][3], int grid2[3][3]);`
- Both grids are stable (no cell holds more than 3 grains).
- Computes `grid1 + grid2` into `grid1`, then topples until `grid1` is
  stable again.
- `grid1` is printed (after a `=` line) before each toppling round, only
  if it is unstable.
- No dynamic memory allocation.

## Toppling

During one round, every cell holding more than 3 grains loses 4 grains
and gives 1 to each neighbour (up, down, left, right); grains falling
off the grid are lost. The cells that topple are chosen from the state
at the **start** of the round (kept in a local 3x3 array), so a cell
that becomes unstable during the round waits for the next one.

```
4 6 4      2 5 2
6 6 6  =>  5 6 5
4 6 4      2 5 2
```

## Files

| File | Description |
| ---- | ----------- |
| `0-sandpiles.c` | `sandpiles_sum` and its helpers |
| `sandpiles.h` | Prototype |

## Compilation

```
gcc -Wall -Wextra -Werror -pedantic 0-main.c 0-sandpiles.c -o 0-sandpiles
```
