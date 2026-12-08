#include "lists.h"

/**
 * check_cycle - checks if a singly linked list has a cycle in it
 * @list: pointer to the first node of the list
 *
 * Description: Floyd's tortoise and hare. The fast pointer moves two
 * nodes at a time and the slow one a single node: if there is a cycle,
 * the fast pointer catches up with the slow one, otherwise it reaches
 * the end of the list. O(n) time, O(1) memory.
 *
 * Return: 0 if there is no cycle, 1 if there is a cycle
 */
int check_cycle(listint_t *list)
{
	listint_t *slow, *fast;

	slow = list;
	fast = list;
	while (fast != NULL && fast->next != NULL)
	{
		slow = slow->next;
		fast = fast->next->next;
		if (slow == fast)
			return (1);
	}

	return (0);
}
