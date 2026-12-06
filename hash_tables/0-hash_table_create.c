#include "hash_tables.h"
#include <stdlib.h>

/**
* hash_table_create - Allocate a hash table with empty buckets
* @size: Number of buckets
*
* Return: The new table, or NULL on failure
*/
hash_table_t *hash_table_create(unsigned long int size)
{
hash_table_t *ht;

if (size == 0 || size > (size_t)-1 / sizeof(*ht->array))
return (NULL);

ht = malloc(sizeof(*ht));
if (ht == NULL)
return (NULL);

ht->array = calloc(size, sizeof(*ht->array));
if (ht->array == NULL)
{
free(ht);
return (NULL);
}
ht->size = size;
return (ht);
}
