#!/usr/bin/python3
"""Rain: computes how much rainwater is retained between walls."""


def rain(walls):
    """Calculates how many square units of water are retained after rain.

    Two pointers walk from both ends towards each other. The water above
    a wall only depends on the lower of the highest wall on its left and
    the highest wall on its right, so the side with the lower maximum can
    always be settled and moved.

    Args:
        walls (list): non-negative integers, the heights of the walls.

    Returns:
        int: total amount of rainwater retained, 0 if walls is empty.
    """
    if not walls:
        return 0

    left, right = 0, len(walls) - 1
    left_max, right_max = 0, 0
    water = 0

    while left < right:
        if walls[left] < walls[right]:
            if walls[left] >= left_max:
                left_max = walls[left]
            else:
                water += left_max - walls[left]
            left += 1
        else:
            if walls[right] >= right_max:
                right_max = walls[right]
            else:
                water += right_max - walls[right]
            right -= 1

    return water
