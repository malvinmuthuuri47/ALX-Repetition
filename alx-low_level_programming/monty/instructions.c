#include "monty.h"

instruction_t instructions[] = {
	{"push", push},
	{"pall", pall},
	{"pint", pint},
	{"pop", pop},
	{"swap", swap},
	{"add", add},
	{"nop", nop},
	{"sub", sub},
	{"div", monty_div},
	{"mul", mul},
	{"mod", mod},
	{"pchar", pchar},
	{"pstr", pstr},
	{"rotl", rotl},
	{"rotr", rotr},
	{"stack", stack},
	{"queue", queue},
	{NULL, NULL}
};

/**
 * get_instruction - function that uses a function map table to match opcode
 * with function
 *
 * @opcode: the opcode provided by the user in the bytecode file
 *
 * Return: Pointer to the function map
 */
instruction_t *get_instruction(char *opcode)
{
	int i;

	for (i = 0; instructions[i].opcode != NULL; i++)
	{
		if (strcmp(opcode, instructions[i].opcode) == 0)
		return (&instructions[i]);
	}

	return (NULL);
}
