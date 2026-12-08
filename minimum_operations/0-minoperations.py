#!/usr/bin/python3
"""Minimum Operations: fewest Copy All / Paste operations to get n H."""


def minOperations(n):
    """Calculates the fewest number of operations to get exactly n H.

    Starting from a single H, the only operations are Copy All and Paste.
    Going from k characters to k * p characters costs p operations
    (1 Copy All + (p - 1) Paste), so the answer is the sum of the prime
    factors of n (with multiplicity).

    Args:
        n (int): number of H characters wanted in the file.

    Returns:
        int: the minimum number of operations, or 0 if n is impossible
        to achieve (n < 2 or not an integer).
    """
    if not isinstance(n, int) or n < 2:
        return 0

    operations = 0
    factor = 2
    while factor * factor <= n:
        while n % factor == 0:
            operations += factor
            n //= factor
        factor += 1
    if n > 1:
        operations += n

    return operations
