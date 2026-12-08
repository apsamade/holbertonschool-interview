#include "sort.h"

/**
 * swap_print - swaps two elements of an array and prints the array
 * @array: array of integers
 * @size: number of elements in @array
 * @a: index of the first element
 * @b: index of the second element
 */
static void swap_print(int *array, size_t size, size_t a, size_t b)
{
	int tmp;

	tmp = array[a];
	array[a] = array[b];
	array[b] = tmp;
	print_array(array, size);
}

/**
 * sift_down - moves an element down a max heap until its place is found
 * @array: array of integers representing the heap
 * @size: number of elements in @array (used for printing)
 * @root: index of the element to sift down
 * @end: number of elements that are part of the heap
 */
static void sift_down(int *array, size_t size, size_t root, size_t end)
{
	size_t child, largest;

	child = 2 * root + 1;
	while (child < end)
	{
		largest = root;
		if (array[child] > array[largest])
			largest = child;
		if (child + 1 < end && array[child + 1] > array[largest])
			largest = child + 1;
		if (largest == root)
			return;
		swap_print(array, size, root, largest);
		root = largest;
		child = 2 * root + 1;
	}
}

/**
 * heap_sort - sorts an array of integers with the sift-down Heap sort
 * @array: array of integers to sort
 * @size: number of elements in @array
 *
 * Description: sorts in ascending order. The array is turned into a
 * max heap, then the root (the
 * largest value) is repeatedly swapped with the last element of the
 * heap, which shrinks by one, and the new root is sifted down.
 * The array is printed after each swap.
 */
void heap_sort(int *array, size_t size)
{
	size_t i;

	if (array == NULL || size < 2)
		return;

	for (i = size / 2; i > 0; i--)
		sift_down(array, size, i - 1, size);

	for (i = size - 1; i > 0; i--)
	{
		swap_print(array, size, 0, i);
		sift_down(array, size, 0, i);
	}
}
