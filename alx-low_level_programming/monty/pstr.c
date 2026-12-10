#include "monty.h"

/**
 * pstr - function that prints the string equivalent of the stack/queue
 * elements unless 0, or an out of range ascii number is encountered
 *
 * @stack: pointer to the head of the stack
 * @line_number: current line number in the bytecode file
 *
 * Return: None
 */
void pstr(stack_t **stack, unsigned int line_number)
{
	stack_t *current;
	int value;

	(void)line_number;

	current = *stack;

	while (current != NULL)
	{
		value = current->n;

		if (value <= 0 || value > 127)
			break;

		printf("%c", value);
		current = current->next;
	}

	printf("\n");
}
