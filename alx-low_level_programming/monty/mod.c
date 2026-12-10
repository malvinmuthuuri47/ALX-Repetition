#include "monty.h"

/**
 * mod - function that perform the modulus operation on the top two
 * stack elements, saves the results in the 2nd top element and removes
 * the first
 *
 * @stack: pointer to the head of the stack
 * @line_number: current line number in the bytecode file
 *
 * Return: None
 */
void mod(stack_t **stack, unsigned int line_number)
{
	stack_t *temp;

	if (*stack == NULL || (*stack)->next == NULL)
	{
		fprintf(stderr, "L%u: can't mod, stack too short\n", line_number);
		exit(EXIT_FAILURE);
	}

	if ((*stack)->n == 0)
	{
		fprintf(stderr, "L%u: division by zero\n", line_number);
		exit(EXIT_FAILURE);
	}

	(*stack)->next->n %= (*stack)->n;

	temp = *stack;
	*stack = (*stack)->next;
	(*stack)->prev = NULL;

	free(temp);
}
