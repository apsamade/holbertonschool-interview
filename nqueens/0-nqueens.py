#!/usr/bin/python3
"""N queens: prints every way to place N non-attacking queens.

Usage: nqueens N
"""
import sys


def solve(n, row, queens, cols, diag1, diag2, solutions):
    """Places queens row by row with backtracking.

    Args:
        n (int): size of the board.
        row (int): row where the next queen goes.
        queens (list): [row, column] of the queens already placed.
        cols (set): columns already taken.
        diag1 (set): row - column values already taken (\\ diagonals).
        diag2 (set): row + column values already taken (/ diagonals).
        solutions (list): list the complete solutions are added to.
    """
    if row == n:
        solutions.append([queen[:] for queen in queens])
        return

    for col in range(n):
        if col in cols or row - col in diag1 or row + col in diag2:
            continue
        queens.append([row, col])
        cols.add(col)
        diag1.add(row - col)
        diag2.add(row + col)
        solve(n, row + 1, queens, cols, diag1, diag2, solutions)
        queens.pop()
        cols.remove(col)
        diag1.remove(row - col)
        diag2.remove(row + col)


def nqueens(n):
    """Finds every solution of the N queens problem.

    Args:
        n (int): size of the board and number of queens.

    Returns:
        list: the solutions, each one a list of [row, column] pairs.
    """
    solutions = []
    solve(n, 0, [], set(), set(), set(), solutions)
    return solutions


if __name__ == "__main__":
    if len(sys.argv) != 2:
        print("Usage: nqueens N")
        sys.exit(1)

    try:
        n = int(sys.argv[1])
    except ValueError:
        print("N must be a number")
        sys.exit(1)

    if n < 4:
        print("N must be at least 4")
        sys.exit(1)

    for solution in nqueens(n):
        print(solution)
