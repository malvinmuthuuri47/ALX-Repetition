#include "monty.h"

/**
 * nop - function that implements an opcode that does nothing
 *
 * @stack: pointer to the head of the stack
 * @line_number: current line number in the bytecode file
 *
 * Return: Nothing
 */
void nop(stack_t **stack, unsigned int line_number)
{
	(void)stack;
	(void)line_number;
}
