# Linked list palindrome

Technical interview preparation project.

## Task

Write a function in C that checks if a singly linked list is a
palindrome.

- Prototype: `int is_palindrome(listint_t **head);`
- Return: `0` if it is not a palindrome, `1` if it is a palindrome
- An empty list is considered a palindrome

## Files

| File | Description |
| ---- | ----------- |
| `0-is_palindrome.c` | Implementation of `is_palindrome` |
| `lists.h` | `listint_t` structure and prototypes |

## Approach (O(n) time, O(1) space)

1. Find the middle of the list with two pointers (`slow` moves one node,
   `fast` moves two).
2. Reverse the second half in place.
3. Compare the first half with the reversed second half node by node.
4. Reverse the second half again so the caller gets its list back
   unchanged.

## Compilation

```
gcc -Wall -Werror -Wextra -pedantic 0-main.c linked_lists.c 0-is_palindrome.c -o palindrome
```
