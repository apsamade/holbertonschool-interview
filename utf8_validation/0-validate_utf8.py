#!/usr/bin/python3
"""UTF-8 Validation: checks if a data set is a valid UTF-8 encoding."""


def validUTF8(data):
    """Determines if a given data set represents a valid UTF-8 encoding.

    A character is 1 to 4 bytes long. The first byte tells the length:
        0xxxxxxx -> 1 byte
        110xxxxx -> 2 bytes
        1110xxxx -> 3 bytes
        11110xxx -> 4 bytes
    and every following byte of the character must look like 10xxxxxx.

    Args:
        data (list): integers, each one representing 1 byte (only the
            8 least significant bits are used).

    Returns:
        bool: True if data is a valid UTF-8 encoding, else False.
    """
    remaining = 0

    for value in data:
        byte = value & 0xFF

        if remaining:
            if byte >> 6 != 0b10:
                return False
            remaining -= 1
        elif byte >> 7 == 0:
            continue
        elif byte >> 5 == 0b110:
            remaining = 1
        elif byte >> 4 == 0b1110:
            remaining = 2
        elif byte >> 3 == 0b11110:
            remaining = 3
        else:
            return False

    return remaining == 0
