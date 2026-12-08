#!/usr/bin/python3
"""Rotate 2D Matrix: rotates an n x n matrix 90 degrees clockwise."""


def rotate_2d_matrix(matrix):
    """Rotates an n x n 2D matrix 90 degrees clockwise, in place.

    A clockwise rotation is a transposition (swap matrix[i][j] and
    matrix[j][i]) followed by reversing every row.

    Args:
        matrix (list): n x n matrix (list of lists), edited in place.
    """
    n = len(matrix)

    for i in range(n):
        for j in range(i + 1, n):
            matrix[i][j], matrix[j][i] = matrix[j][i], matrix[i][j]

    for row in matrix:
        row.reverse()
