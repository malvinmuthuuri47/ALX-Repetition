#include "lists.h"

/**
 * add_dnodeint - function that adds a node at the beginning of the
 * linked list
 *
 * @head: pointer to the head pointer
 * @n: the value to insert into the dlistint_t struct
 *
 * Return: the address of the new node, NULL otherwise
 */
dlistint_t *add_dnodeint(dlistint_t **head, const int n)
{
	dlistint_t *new_node;

	new_node = malloc(sizeof(dlistint_t));
	if (new_node == NULL)
		return (NULL);

	new_node->n = n;
	new_node->prev = NULL;
	new_node->next = *head;

	if (*head != NULL)
		(*head)->prev = new_node;

	*head = new_node;

	return (new_node);
}
