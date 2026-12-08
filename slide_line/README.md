# 2048 (single line)

Technical interview preparation project: reproducing the
[2048](https://en.wikipedia.org/wiki/2048_(video_game)) slide & merge
mechanics on a single horizontal line.

## Task

| File | Description |
| ---- | ----------- |
| `0-slide_line.c` | `int slide_line(int *line, size_t size, int direction);` |
| `slide_line.h` | Prototype and the `SLIDE_LEFT` / `SLIDE_RIGHT` macros |

- `line` points to an array of `size` integers that must be slid and
  merged towards `direction` (`SLIDE_LEFT` or `SLIDE_RIGHT`).
- Identical numbers that are contiguous or only separated by zeros are
  merged, and a merged tile cannot merge again in the same move.
- Returns `1` on success, `0` on failure (unknown direction).
- No dynamic memory allocation.

## Approach

One pass over the line, starting from the side we slide towards, done
in place:

- `pending` holds the last non-zero value seen that has not been
  written yet;
- when the next non-zero value equals `pending`, the merged value
  (`pending * 2`) is written and `pending` is cleared, so a tile merges
  at most once;
- otherwise `pending` is written and replaced by the new value;
- the remaining cells are filled with `0`.

The write position never passes the read position, so no extra array is
needed. Sliding right is the same algorithm with mirrored indexes.

## Example

```
$ gcc -Wall -Wextra -Werror -pedantic -o 0-slide_line 0-main.c 0-slide_line.c
$ ./0-slide_line R 2 2 2 2 2
Line: 2, 2, 2, 2, 2
Slide to the right
Line: 0, 0, 2, 4, 4
```
