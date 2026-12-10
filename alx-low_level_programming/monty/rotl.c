#include "monty.h"

/**
 * rotl - function that moves the first element of the stack to the last
 * position and makes the second element the first
 *
 * @stack: pointer to the head of the stack
 * @line_number: current line number in the bytecode file
 *
 * Return: Nothing
 */
void rotl(stack_t **stack, unsigned int line_number)
{
	stack_t *top;
	stack_t *last;

	(void)line_number;

	if (*stack == NULL || (*stack)->next == NULL)
		return;

	top = *stack;
	last = *stack;

	while (last->next != NULL)
		last = last->next;

	*stack = top->next;
	(*stack)->prev = NULL;

	last->next = top;
	top->prev = last;
	top->next = NULL;
}
