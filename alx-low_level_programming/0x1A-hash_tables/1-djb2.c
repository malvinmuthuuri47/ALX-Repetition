/**
 * hash_djb2 - function that implements the djb2 algorithm
 *
 * @str: the string to use in the hash function
 *
 * Return: the hash value after running the algorithm
 */

unsigned long int hash_djb2(const unsigned char *str)
{
	unsigned long int hash;
	int c;

	hash = 5381;
	while ((c = *str++))
		hash = ((hash << 5) + hash) + c; /* hash * 33 + c */

	return (hash);
}
