#!/usr/bin/python3
"""Making Change: fewest number of coins needed to meet a total."""


def makeChange(coins, total):
    """Determines the fewest number of coins needed to meet a given total.

    Dynamic programming: fewest[amount] is the fewest number of coins
    whose values add up to amount. Each coin can be used any number of
    times, so fewest[amount] = min(fewest[amount - coin] + 1).

    Args:
        coins (list): values of the coins in your possession (integers
            greater than 0), with an infinite number of each.
        total (int): amount to meet.

    Returns:
        int: fewest number of coins needed to meet total, 0 if total is
        0 or less, -1 if total cannot be met by any number of coins.
    """
    if total <= 0:
        return 0

    coins = sorted(set(coin for coin in coins if 0 < coin <= total),
                   reverse=True)
    if not coins:
        return -1

    impossible = total + 1
    fewest = [0] + [impossible] * total

    for coin in coins:
        for amount in range(coin, total + 1):
            candidate = fewest[amount - coin] + 1
            if candidate < fewest[amount]:
                fewest[amount] = candidate

    if fewest[total] == impossible:
        return -1
    return fewest[total]
