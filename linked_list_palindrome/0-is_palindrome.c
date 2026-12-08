#include "lists.h"

/**
 * reverse_list - reverses a singly linked list in place
 * @head: pointer to the first node of the list
 *
 * Return: pointer to the new first node
 */
static listint_t *reverse_list(listint_t *head)
{
	listint_t *prev = NULL, *next;

	while (head != NULL)
	{
		next = head->next;
		head->next = prev;
		prev = head;
		head = next;
	}

	return (prev);
}

/**
 * is_palindrome - checks if a singly linked list is a palindrome
 * @head: double pointer to the head of the list
 *
 * Description: the second half of the list is reversed in place,
 * compared with the first half, then reversed back so the list is
 * left unchanged. O(n) time, O(1) extra space.
 *
 * Return: 1 if it is a palindrome, 0 otherwise
 */
int is_palindrome(listint_t **head)
{
	listint_t *slow, *fast, *second, *left, *right;
	int result = 1;

	if (head == NULL || *head == NULL || (*head)->next == NULL)
		return (1);

	slow = *head;
	fast = *head;
	while (fast->next != NULL && fast->next->next != NULL)
	{
		slow = slow->next;
		fast = fast->next->next;
	}

	second = reverse_list(slow->next);
	left = *head;
	right = second;
	while (right != NULL)
	{
		if (left->n != right->n)
		{
			result = 0;
			break;
		}
		left = left->next;
		right = right->next;
	}

	slow->next = reverse_list(second);

	return (result);
}
