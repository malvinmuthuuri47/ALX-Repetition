#include "hash_tables.h"

/**
 * shash_table_create - function that creates an ordered  hash table
 *
 * @size: size of the hash table
 *
 * Return: Pointer to the newly created hash table
 */
shash_table_t *shash_table_create(unsigned long int size)
{
	shash_table_t *ht;
	unsigned long int i;

	if (size == 0)
		return (NULL);

	ht = malloc(sizeof(shash_table_t));
	if (ht == NULL)
		return (NULL);

	ht->size = size;
	ht->array = malloc(sizeof(shash_node_t *) * size);
	if (ht->array == NULL)
	{
		free(ht);
		return (NULL);
	}

	for (i = 0; i < size; i++)
		ht->array[i] = NULL;

	ht->shead = NULL;
	ht->stail = NULL;

	return (ht);
}

/**
 * shash_table_set - function that inserts a k:v pair into a sorted list
 *
 * @ht: hash table
 * @key: the key
 * @value: the value
 *
 * Return: 1 on success, 0 otherwise
 */
int shash_table_set(shash_table_t *ht, const char *key, const char *value)
{
	unsigned long int index;
	shash_node_t *new_node;
	shash_node_t *current;
	char *new_value;

	if (ht == NULL || key == NULL || value == NULL || ht->size == 0)
		return (0);

	index = key_index((const unsigned char *)key, ht->size);
	current = ht->array[index];

	while (current != NULL)
	{
		if (strcmp(current->key, key) == 0)
		{
			new_value = strdup(value);
			if (new_value == NULL)
				return (0);

			free(current->value);
			current->value = new_value;

			return (1);
		}
		current = current->next;
	}

	new_node = malloc(sizeof(shash_node_t));
	if (new_node == NULL)
		return (0);

	new_node->key = strdup(key);
	new_node->value = strdup(value);

	if (new_node->key == NULL || new_node->value == NULL)
	{
		free(new_node->key);
		free(new_node->value);
		free(new_node);
		return (0);
	}

	new_node->next = ht->array[index];
	ht->array[index] = new_node;

	current = ht->shead;

	while (current != NULL && strcmp(current->key, key) < 0)
		current = current->snext;

	if (current == NULL)
	{
		new_node->sprev = ht->stail;
		new_node->snext = NULL;

		if (ht->stail != NULL)
			ht->stail->snext = new_node;
		else
			ht->shead = new_node;

		ht->stail = new_node;
	}
	else
	{
		new_node->snext = current;
		new_node->sprev = current->sprev;

		if (current->sprev != NULL)
			current->sprev->snext = new_node;
		else
			ht->shead = new_node;

		current->sprev = new_node;
	}

	return (1);
}

/**
 * shash_table_get - function that retrieves a value associated with a
 * key in a sorted hash table
 *
 * @ht: the hash table
 * @key: key you are looking for
 *
 * Return: value associated with the element, NULL otherwise
 */
char *shash_table_get(const shash_table_t *ht, const char *key)
{
	unsigned long int index;
	shash_node_t *current;

	if (ht == NULL || key == NULL || ht->size == 0)
		return (NULL);

	index = key_index((const unsigned char *)key, ht->size);

	current = ht->array[index];

	while (current != NULL)
	{
		if (strcmp(current->key, key) == 0)
			return (current->value);

		current = current->next;
	}

	return (NULL);
}

/**
 * shash_table_print - function that prints the sorted hash table
 *
 * @ht: The hash table
 *
 * Return: Nothing
 */
void shash_table_print(const shash_table_t *ht)
{
	shash_node_t *current;

	if (ht == NULL)
		return;

	current = ht->shead;

	printf("{");

	while (current != NULL)
	{
		printf("'%s': '%s'", current->key, current->value);
		current = current->snext;

		if (current != NULL)
			printf(", ");
	}

	printf("}\n");
}

/**
 * shash_table_print_rev - function that prints the sorted hash table
 * contents in reverse
 *
 * @ht: the hash table
 *
 * Return: Nothing
 */
void shash_table_print_rev(const shash_table_t *ht)
{
	shash_node_t *current;

	if (ht == NULL)
		return;

	current = ht->stail;

	printf("{");

	while (current != NULL)
	{
		printf("'%s': '%s'", current->key, current->value);
		current = current->sprev;

		if (current != NULL)
			printf(", ");
	}

	printf("}\n");
}

/**
 * shash_table_delete - function that deletes a sorted hash table
 *
 * @ht: the sorted hash table
 *
 * Return: Nothing
 */
void shash_table_delete(shash_table_t *ht)
{
	shash_node_t *current;
	shash_node_t *next;

	if (ht == NULL)
		return;

	current = ht->shead;
	while (current != NULL)
	{
		next = current->snext;

		free(current->key);
		free(current->value);
		free(current);

		current = next;
	}

	free(ht->array);
	free(ht);
}
