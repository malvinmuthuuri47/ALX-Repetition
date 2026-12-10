#include "monty.h"

/**
 * queue - function that changes the operations from the stack to queue
 *
 * @stack: pointer to the head of the stack
 * @line_number: current line number in bytecode file
 *
 * Return: None
 */
void queue(stack_t **stack, unsigned int line_number)
{
	(void)stack;
	(void)line_number;

	mode = QUEUE;
}
