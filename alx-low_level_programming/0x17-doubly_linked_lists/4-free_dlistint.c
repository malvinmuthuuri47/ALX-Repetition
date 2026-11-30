#include "lists.h"

/**
 * free_dlistint - function that frees the memory allocated to list nodes
 *
 * @head: pointer to the first node
 *
 * Return: None
 */
void free_dlistint(dlistint_t *head)
{
	dlistint_t *current;
	dlistint_t *next;

	current = head;

	while (current != NULL)
	{
		next = current->next;
		free(current);
		current = next;
	}
}
