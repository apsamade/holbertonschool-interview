# Infinite Multiplication

Technical interview preparation project: multiplying two positive
numbers of any size in C, using only `malloc`, `free`, `exit` and
`_putchar`.

## Usage

```
$ gcc -Wall -pedantic -Werror -Wextra 0-mul.c _putchar.c -o mul
$ ./mul 10 98
980
```

- `num1` and `num2` are given in base 10 and must only contain digits.
- Wrong number of arguments or a non-digit character: prints `Error`
  and exits with status `98`.

## Files

| File | Description |
| ---- | ----------- |
| `0-mul.c` | The program |
| `holberton.h` | Prototypes (including `_putchar`) |

## Approach

The numbers never fit in a machine integer, so they stay strings of
digits and are multiplied the way it is done by hand:

- the result has at most `len1 + len2` digits;
- digit `i` of `num1` times digit `j` of `num2` goes to cell
  `i + j + 1` of the result, and the carry moves to the left;
- leading zeros are skipped when printing (but `0` is still printed if
  the product is zero).

Complexity: `O(len1 * len2)` time, `O(len1 + len2)` memory.

Results can be checked with `bc`:

```
$ echo "123456789 * 987654321" | bc
```
