#include "hash_tables.h"

/**
 * key_index - function that gives the index of the key
 *
 * @key: key to be passed to the djb2 algorithm
 * @size: size of the array of the hash table
 *
 * Return: index at which the key/value pair should be stored
 * in the array of the hash table
 */

unsigned long int key_index(const unsigned char *key, unsigned long int size)
{
	return (hash_djb2(key) % size);
}
