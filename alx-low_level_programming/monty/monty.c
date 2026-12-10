#include "monty.h"

int main(int argc, char **argv)
{
	FILE *file;
	char *line = NULL;
	size_t len = 0;
	ssize_t read;
	char *opcode;
	instruction_t *instruction;
	unsigned int line_number;
	stack_t *stack;

	stack = NULL;
	line_number = 0;

	if (argc != 2)
	{
		fprintf(stderr, "USAGE: monty file\n");
		return (EXIT_FAILURE);
	}

	file = fopen(argv[1], "r");

	if (file == NULL)
	{
		fprintf(stderr, "Error: Can't open file %s\n", argv[1]);
		exit(EXIT_FAILURE);
	}

	while ((read = getline(&line, &len, file)) != -1)
	{
		line_number++;
		opcode = strtok(line, " \t\n");
		if (opcode == NULL)
			continue;

		if (opcode[0] == '#')
			continue;

		arg = strtok(NULL, " \t\n");

		instruction = get_instruction(opcode);
		if (instruction == NULL)
		{
			fprintf(stderr,	"L%u: unknown instruction %s\n", line_number, opcode);
			exit(EXIT_FAILURE);
		}
		instruction->f(&stack, line_number);
	}

	free(line);
	fclose(file);

	return (EXIT_SUCCESS);
}
