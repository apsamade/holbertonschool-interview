# Palindrome integer

Technical interview preparation project.

## Task

- Prototype: `int is_palindrome(unsigned long n);`
- Returns `1` if `n` is a palindrome, `0` otherwise.
- No dynamic memory allocation.

```
$ ./palindrome 12345678987654321
12345678987654321 is a palindrome.
$ ./palindrome 1234567898654321
1234567898654321 is not a palindrome.
```

## Approach

Reversing the number and comparing it with the original is the usual
idea, but the reverse of a large `unsigned long` (e.g.
`18446744073709551615`) does not fit in an `unsigned long`.

Instead, `div` is the largest power of 10 not greater than `n`:

- `n / div` is the first digit, `n % 10` the last one;
- if they differ, `n` is not a palindrome;
- otherwise both are removed with `n = (n % div) / 10` and `div` is
  divided by 100 (two digits fewer).

Zeros in the middle are handled because `div` keeps track of the
position of the first digit even when it is `0`.

`O(d)` time for `d` digits, `O(1)` memory.

## Files

| File | Description |
| ---- | ----------- |
| `0-is_palindrome.c` | `is_palindrome` |
| `palindrome.h` | Prototype |
