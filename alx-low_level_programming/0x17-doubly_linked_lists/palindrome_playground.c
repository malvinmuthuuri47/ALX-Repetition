#include <stdio.h>

int is_palindrome(unsigned int n)
{
	unsigned int original;
	unsigned int number;
	unsigned int reversed;
	unsigned int digit;

	original = n;
	number = n;
	reversed = 0;

	while (number > 0)
	{
		digit = number % 10;
		reversed = (reversed * 10) + digit;
		number = number / 10;
	}

	if (original == reversed)
		return (1);

	return (0);
}

int main(void)
{
	unsigned int i;
	unsigned int j;
	unsigned int product;
	unsigned int largest;
	FILE *file;

	largest = 0;

	for (i = 100; i < 999; i++)
	{
		for (j = 100; j < 999; j++)
		{
			product = i * j;
			if (is_palindrome(product) && product > largest)
				largest = product;
		}
	}

	file = fopen("102-result", "w");
	if (file == NULL)
	{
		perror("Error opening file");
		return (1);
	}

	fprintf(file, "%u", largest);

	fclose(file);

	return (0);
}
