#include "slide_line.h"

/**
 * cell - returns the array index of the k-th cell in sliding order
 * @k: position of the cell, counted from the side we slide towards
 * @size: number of elements in the line
 * @direction: SLIDE_LEFT or SLIDE_RIGHT
 *
 * Return: index of the cell in the array
 */
static size_t cell(size_t k, size_t size, int direction)
{
	if (direction == SLIDE_LEFT)
		return (k);
	return (size - 1 - k);
}

/**
 * slide_line - slides and merges an array of integers (2048 game)
 * @line: pointer to the array of integers
 * @size: number of elements in @line
 * @direction: SLIDE_LEFT or SLIDE_RIGHT
 *
 * Return: 1 upon success, 0 upon failure
 */
int slide_line(int *line, size_t size, int direction)
{
	size_t i, pos = 0;
	int pending = 0, current;

	if (direction != SLIDE_LEFT && direction != SLIDE_RIGHT)
		return (0);
	if (line == NULL)
		return (0);

	for (i = 0; i < size; i++)
	{
		current = line[cell(i, size, direction)];
		if (current == 0)
			continue;
		if (pending == 0)
			pending = current;
		else if (pending == current)
		{
			line[cell(pos++, size, direction)] = pending * 2;
			pending = 0;
		}
		else
		{
			line[cell(pos++, size, direction)] = pending;
			pending = current;
		}
	}

	if (pending != 0)
		line[cell(pos++, size, direction)] = pending;

	while (pos < size)
		line[cell(pos++, size, direction)] = 0;

	return (1);
}
