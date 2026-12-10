#include "monty.h"

/**
 * pchar - function that prints the ASCII letter equivalent of the number given
 *
 * @stack: pointer to the head of the stack
 * @line_number: current line number in the bytecode file
 *
 * Return: Nothing
 */
void pchar(stack_t **stack, unsigned int line_number)
{
	int value;

	if (*stack == NULL)
	{
		fprintf(stderr, "L%u: can't pchar, stack empty\n", line_number);
		exit(EXIT_FAILURE);
	}

	value = (*stack)->n;

	if (value < 0 || value > 127)
	{
		fprintf(stderr, "L%u: can't pchar, value out of range\n", line_number);
		exit(EXIT_FAILURE);
	}

	printf("%c\n", value);
}
