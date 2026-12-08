#include "search.h"

/**
 * linear_skip - searches for a value in a sorted skip list of integers
 * @list: pointer to the head of the skip list to search in
 * @value: value to search for
 *
 * Description: the express lane is followed until a node holding a
 * value greater than or equal to @value (or the end of the lane), then
 * the range between the last two express nodes is searched linearly.
 * Every value compared is printed.
 *
 * Return: pointer on the first node where value is located, or NULL if
 * value is not present in list or if list is NULL
 */
skiplist_t *linear_skip(skiplist_t *list, int value)
{
	skiplist_t *start, *end;

	if (list == NULL)
		return (NULL);

	start = list;
	end = list->express;
	while (end != NULL)
	{
		printf("Value checked at index [%lu] = [%d]\n",
		       end->index, end->n);
		if (end->n >= value)
			break;
		start = end;
		end = end->express;
	}

	if (end == NULL)
	{
		end = start;
		while (end->next != NULL)
			end = end->next;
	}

	printf("Value found between indexes [%lu] and [%lu]\n",
	       start->index, end->index);

	for (; start != NULL && start->index <= end->index; start = start->next)
	{
		printf("Value checked at index [%lu] = [%d]\n",
		       start->index, start->n);
		if (start->n == value)
			return (start);
	}

	return (NULL);
}
