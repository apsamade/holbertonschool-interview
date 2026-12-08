#!/usr/bin/python3
"""Log parsing: reads HTTP logs on stdin and prints metrics.

Expected line format:
<IP Address> - [<date>] "GET /projects/260 HTTP/1.1" <status code> <size>

Every 10 lines, and on a keyboard interruption (CTRL + C), prints the
total file size and the number of lines for each status code, since the
beginning.
"""
import sys

STATUS_CODES = ("200", "301", "400", "401", "403", "404", "405", "500")


def print_stats(total_size, status_count):
    """Prints the total file size and the number of lines by status code.

    Args:
        total_size (int): sum of all the file sizes read so far.
        status_count (dict): number of lines for each status code.
    """
    print("File size: {}".format(total_size))
    for code in sorted(status_count):
        if status_count[code] > 0:
            print("{}: {}".format(code, status_count[code]))


def parse_line(line, status_count):
    """Updates the status code count from a log line and returns its size.

    Args:
        line (str): one log line.
        status_count (dict): number of lines for each status code.

    Returns:
        int: the file size of the line, 0 if it cannot be read.
    """
    parts = line.split()
    if len(parts) >= 2 and parts[-2] in status_count:
        status_count[parts[-2]] += 1
    try:
        return int(parts[-1])
    except (IndexError, ValueError):
        return 0


if __name__ == "__main__":
    total_size = 0
    line_count = 0
    status_count = {code: 0 for code in STATUS_CODES}

    try:
        for line in sys.stdin:
            total_size += parse_line(line, status_count)
            line_count += 1
            if line_count % 10 == 0:
                print_stats(total_size, status_count)
    finally:
        print_stats(total_size, status_count)
