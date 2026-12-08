# Linked list cycle

Technical interview preparation project.

## Task

Write a function in C that checks if a singly linked list has a cycle.

- Prototype: `int check_cycle(listint_t *list);`
- Return: `0` if there is no cycle, `1` if there is a cycle
- Only `write`, `printf`, `putchar`, `puts`, `malloc` and `free` are
  allowed, and the solution is checked for efficiency.

## Approach: Floyd's tortoise and hare

Two pointers start at the head: `slow` moves one node at a time, `fast`
two nodes. Without a cycle, `fast` reaches the end of the list. With a
cycle, both pointers end up looping and `fast` gains one node on `slow`
at each step, so they meet.

`O(n)` time, `O(1)` memory, no allocation.

## Files

| File | Description |
| ---- | ----------- |
| `0-check_cycle.c` | `check_cycle` |
| `lists.h` | `listint_t` structure and prototypes |

## Compilation

```
gcc -Wall -Werror -Wextra -pedantic 0-main.c 0-check_cycle.c 0-linked_lists.c -o cycle
```
