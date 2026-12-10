#include "monty.h"

/**
 * push - function that adds an element to the stack/queue
 *
 * @stack: pointer to the head of the stack
 * @line_number: current line number in the bytecode file
 *
 * Return: None
 */
void push(stack_t **stack, unsigned int line_number)
{
	stack_t *new_node, *current;
	char *endptr;
	long value;

	if (arg == NULL)
	{
		fprintf(stderr, "L%u: usage: push integer\n", line_number);
		exit(EXIT_FAILURE);
	}

	errno = 0;
	value = strtol(arg, &endptr, 10);

	if (errno == ERANGE || *endptr != '\0' || endptr == arg ||
			value < INT_MIN || value > INT_MAX)
	{
		fprintf(stderr, "L%u: usage: push integer\n", line_number);
		exit(EXIT_FAILURE);
	}

	new_node = malloc(sizeof(stack_t));
	if (new_node == NULL)
	{
		fprintf(stderr, "Error: malloc failed\n");
		exit(EXIT_FAILURE);
	}

	new_node->n = (int)value;

	if (mode == STACK)
	{
		new_node->prev = NULL;
		new_node->next = *stack;

		if (*stack != NULL)
			(*stack)->prev = new_node;

		*stack = new_node;
	}
	else if (mode == QUEUE)
	{
		new_node->next = NULL;

		if (*stack == NULL)
		{
			new_node->prev = NULL;
			*stack = new_node;
		}
		else
		{
			current = *stack;

			while (current->next != NULL)
				current = current->next;

			current->next = new_node;
			new_node->prev = current;
		}
	}
}
