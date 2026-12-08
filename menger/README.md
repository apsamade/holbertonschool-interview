# Menger sponge

Technical interview preparation project: drawing a 2D
[Menger sponge](https://en.wikipedia.org/wiki/Menger_sponge)
(Sierpinski carpet) in C.

## Task

- Prototype: `void menger(int level);`
- A level 0 sponge is `#`.
- A level N sponge is a 3x3 square of level N-1 sponges, except the
  center one, which is left empty. Its size is `3^N`.
- If `level` is lower than 0, nothing is drawn.

```
$ gcc -Wall -Wextra -Werror -pedantic -o 0-menger 0-menger.c 0-main.c -lm
$ ./0-menger 2
#########
# ## ## #
#########
###   ###
# #   # #
###   ###
#########
# ## ## #
#########
```

## Approach

No recursion and no buffer: each cell `(row, col)` is drawn directly.
Written in base 3, the cell is empty if, at some position, the digit of
`row` and the digit of `col` are both `1`, meaning the cell lies in the
center block of a 3x3 square at that level. `is_filled` checks this by
repeatedly looking at `% 3` and dividing by 3.

`O(9^N * N)` time, `O(1)` memory.

## Files

| File | Description |
| ---- | ----------- |
| `0-menger.c` | `menger` and its helper `is_filled` |
| `menger.h` | Prototype |
