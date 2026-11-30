#include "lists.h"

/**
 * print_dlistint - function that prints a node content in a doubly list
 *
 * @h: pointer to the first node
 *
 * Return: The number of nodes in the doubly linked list
 */
size_t print_dlistint(const dlistint_t *h)
{
	size_t count;

	count = 0;
	while (h != NULL)
	{
		printf("%d\n", h->n);
		h = h->next;
		count++;
	}

	return (count);
}
