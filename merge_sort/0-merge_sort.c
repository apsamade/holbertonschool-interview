#include <stdio.h>
#include <stdlib.h>
#include "sort.h"

/**
 * merge - merges two sorted halves of an array and prints the steps
 * @array: array whose first @left_size and last @size - @left_size
 * elements are each sorted
 * @left_size: number of elements of the left half
 * @size: total number of elements
 * @tmp: buffer of at least @size integers
 */
static void merge(int *array, size_t left_size, size_t size, int *tmp)
{
	size_t i = 0, j = left_size, k = 0;

	printf("Merging...\n[left]: ");
	print_array(array, left_size);
	printf("[right]: ");
	print_array(array + left_size, size - left_size);

	while (i < left_size && j < size)
		tmp[k++] = (array[i] <= array[j]) ? array[i++] : array[j++];
	while (i < left_size)
		tmp[k++] = array[i++];
	while (j < size)
		tmp[k++] = array[j++];
	for (k = 0; k < size; k++)
		array[k] = tmp[k];

	printf("[Done]: ");
	print_array(array, size);
}

/**
 * merge_sort_rec - top-down merge sort of an array
 * @array: array to sort
 * @size: number of elements in @array
 * @tmp: buffer of at least @size integers
 *
 * Description: the left part (size / 2 elements) is never bigger than
 * the right part, and is sorted first.
 */
static void merge_sort_rec(int *array, size_t size, int *tmp)
{
	size_t left_size;

	if (size < 2)
		return;

	left_size = size / 2;
	merge_sort_rec(array, left_size, tmp);
	merge_sort_rec(array + left_size, size - left_size, tmp);
	merge(array, left_size, size, tmp);
}

/**
 * merge_sort - sorts an array of integers with the top-down Merge sort
 * @array: array to sort
 * @size: number of elements in @array
 *
 * Description: sorts in ascending order. A single buffer is allocated
 * once and shared by every merge.
 */
void merge_sort(int *array, size_t size)
{
	int *tmp;

	if (array == NULL || size < 2)
		return;

	tmp = malloc(sizeof(int) * size);
	if (tmp == NULL)
		return;

	merge_sort_rec(array, size, tmp);
	free(tmp);
}
