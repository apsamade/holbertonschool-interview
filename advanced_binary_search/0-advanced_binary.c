#include <stdio.h>
#include "search_algos.h"

/**
 * print_subarray - prints the part of an array being searched
 * @array: pointer to the first element of the array
 * @start: index of the first element to print
 * @end: index of the last element to print
 */
static void print_subarray(int *array, size_t start, size_t end)
{
	size_t i;

	printf("Searching in array: ");
	for (i = start; i <= end; i++)
		printf("%d%s", array[i], i < end ? ", " : "\n");
}

/**
 * search_first - recursive binary search of the first occurrence
 * @array: pointer to the first element of the array
 * @start: index of the first element of the part to search in
 * @end: index of the last element of the part to search in
 * @value: value to search for
 *
 * Return: index of the first occurrence of value, or -1 if not found
 */
static int search_first(int *array, size_t start, size_t end, int value)
{
	size_t mid;

	print_subarray(array, start, end);
	mid = start + (end - start) / 2;

	if (array[mid] == value)
	{
		if (mid == start || array[mid - 1] != value)
			return ((int)mid);
		return (search_first(array, start, mid, value));
	}

	if (array[mid] < value)
	{
		if (mid == end)
			return (-1);
		return (search_first(array, mid + 1, end, value));
	}

	if (mid == start)
		return (-1);
	return (search_first(array, start, mid - 1, value));
}

/**
 * advanced_binary - searches for a value in a sorted array of integers
 * @array: pointer to the first element of the array to search in
 * @size: number of elements in @array
 * @value: value to search for
 *
 * Description: unlike a basic binary search, the index returned is the
 * one of the first occurrence of value. Every part of the array that is
 * searched is printed.
 *
 * Return: index where value is located, or -1 if value is not present
 * or array is NULL
 */
int advanced_binary(int *array, size_t size, int value)
{
	if (array == NULL || size == 0)
		return (-1);

	return (search_first(array, 0, size - 1, value));
}
