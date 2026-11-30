#include "lists.h"

/**
 * insert_dnodeint_at_index - function that inserts a node at a given index
 * in a doubly linked list
 *
 * @h: pointer to the head pointer
 * @idx: the index to insert the new node
 * @n: the value to assign to the new node
 *
 * Return: address of new node, NULL otherwise
 */
dlistint_t *insert_dnodeint_at_index(dlistint_t **h, unsigned int idx, int n)
{
	dlistint_t *new_node;
	dlistint_t *current;
	unsigned int i;

	if (h == NULL)
		return (NULL);

	if (idx == 0)
		return (add_dnodeint(h, n));

	current = *h;
	i = 0;

	while (current != NULL && i < idx)
	{
		current = current->next;
		i++;
	}

	if (current == NULL)
	{
		if (i == idx)
			return (add_dnodeint_end(h, n));

		return (NULL);
	}

	new_node = malloc(sizeof(dlistint_t));
	if (new_node == NULL)
		return (NULL);

	new_node->n = n;
	new_node->prev = current->prev;
	new_node->next = current;

	current->prev->next = new_node;
	current->prev = new_node;

	return (new_node);
}
