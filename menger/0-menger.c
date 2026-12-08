#include <stdio.h>
#include <math.h>
#include "menger.h"

/**
 * is_filled - tells if a cell of a 2D Menger sponge is filled
 * @row: row of the cell
 * @col: column of the cell
 *
 * Description: in base 3, a cell is empty as soon as its row and its
 * column both have a 1 at the same position (the center of a 3x3 block
 * at some level).
 *
 * Return: 1 if the cell is filled, 0 if it is empty
 */
static int is_filled(int row, int col)
{
	while (row > 0 && col > 0)
	{
		if (row % 3 == 1 && col % 3 == 1)
			return (0);
		row /= 3;
		col /= 3;
	}

	return (1);
}

/**
 * menger - draws a 2D Menger sponge
 * @level: level of the Menger sponge to draw
 *
 * Description: a level N sponge is a 3x3 square of level N-1 sponges
 * without the center one, a level 0 sponge is '#'. Its size is 3^N.
 * Nothing is drawn if level is lower than 0.
 */
void menger(int level)
{
	int size, row, col;

	if (level < 0)
		return;

	size = (int)pow(3, level);
	for (row = 0; row < size; row++)
	{
		for (col = 0; col < size; col++)
			putchar(is_filled(row, col) ? '#' : ' ');
		putchar('\n');
	}
}
