#include "hash_tables.h"
#include <string.h>

/**
* hash_table_get - Find the value stored for a key
* @ht: Hash table
* @key: Key to find
*
* Return: The stored value, or NULL if the key is absent
*/
char *hash_table_get(const hash_table_t *ht, const char *key)
{
unsigned long int index;
hash_node_t *node;

if (!ht || !key || !*key)
return (NULL);

index = key_index((const unsigned char *)key, ht->size);
for (node = ht->array[index]; node; node = node->next)
{
if (strcmp(node->key, key) == 0)
return (node->value);
}
return (NULL);
}
