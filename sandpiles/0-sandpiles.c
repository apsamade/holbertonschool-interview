#include <stdio.h>
#include "sandpiles.h"

/**
 * print_grid - prints a 3x3 grid
 * @grid: 3x3 grid to print
 */
static void print_grid(int grid[3][3])
{
	int i, j;

	for (i = 0; i < 3; i++)
	{
		for (j = 0; j < 3; j++)
		{
			if (j)
				printf(" ");
			printf("%d", grid[i][j]);
		}
		printf("\n");
	}
}

/**
 * is_stable - checks if a sandpile is stable
 * @grid: 3x3 sandpile
 *
 * Return: 1 if no cell holds more than 3 grains, 0 otherwise
 */
static int is_stable(int grid[3][3])
{
	int i, j;

	for (i = 0; i < 3; i++)
		for (j = 0; j < 3; j++)
			if (grid[i][j] > 3)
				return (0);

	return (1);
}

/**
 * topple - runs one toppling round on a sandpile
 * @grid: 3x3 sandpile
 *
 * Description: every cell holding more than 3 grains at the start of
 * the round gives one grain to each of its neighbours (up, down, left,
 * right). Grains falling off the grid are lost.
 */
static void topple(int grid[3][3])
{
	int unstable[3][3];
	int i, j;

	for (i = 0; i < 3; i++)
		for (j = 0; j < 3; j++)
			unstable[i][j] = grid[i][j] > 3;

	for (i = 0; i < 3; i++)
	{
		for (j = 0; j < 3; j++)
		{
			if (!unstable[i][j])
				continue;
			grid[i][j] -= 4;
			if (i > 0)
				grid[i - 1][j]++;
			if (i < 2)
				grid[i + 1][j]++;
			if (j > 0)
				grid[i][j - 1]++;
			if (j < 2)
				grid[i][j + 1]++;
		}
	}
}

/**
 * sandpiles_sum - computes the sum of two sandpiles
 * @grid1: first stable 3x3 sandpile, receives the stable result
 * @grid2: second stable 3x3 sandpile
 *
 * Description: grid1 is printed before each toppling round, only if it
 * is unstable.
 */
void sandpiles_sum(int grid1[3][3], int grid2[3][3])
{
	int i, j;

	for (i = 0; i < 3; i++)
		for (j = 0; j < 3; j++)
			grid1[i][j] += grid2[i][j];

	while (!is_stable(grid1))
	{
		printf("=\n");
		print_grid(grid1);
		topple(grid1);
	}
}
