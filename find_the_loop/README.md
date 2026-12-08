# Find the Loop

Technical interview preparation project.

## Task

- Prototype: `listint_t *find_listint_loop(listint_t *head);`
- Returns the address of the node where the loop starts, or `NULL` if
  there is no loop.
- No `malloc`, `free` or arrays, and at most two variables.

## Approach: Floyd's cycle detection

1. `slow` moves one node at a time and `fast` two nodes. If `fast`
   reaches the end, there is no loop. Otherwise they meet inside the
   loop.
2. Let `a` be the distance from the head to the start of the loop, `b`
   the distance from the start of the loop to the meeting point and `c`
   the length of the loop. `fast` travelled twice as far as `slow`, so
   `a + b` is a multiple of `c`: from the meeting point, walking `a`
   more nodes lands on the start of the loop.
3. Put `slow` back on the head and move both pointers one node at a
   time: they meet on the first node of the loop.

`O(n)` time, `O(1)` memory, two variables.

## Files

| File | Description |
| ---- | ----------- |
| `0-find_loop.c` | `find_listint_loop` |
| `lists.h` | `listint_t` structure and prototypes |

## Compilation

```
gcc -Wall -pedantic -Werror -Wextra 0-main.c 0-find_loop.c -L. -lloop -o main
```
