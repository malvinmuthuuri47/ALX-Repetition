#include "lists.h"


/**
 * sum_dlistint - adds the n values of a doubly linked list
 *
 * @head: pointer to the head
 *
 * Return: The sum, 0 otherwise
 */
int sum_dlistint(dlistint_t *head)
{
	int sum;

	sum = 0;
	if (head == NULL)
		return (0);

	while (head != NULL)
	{
		sum += head->n;
		head = head->next;
	}

	return (sum);
}
