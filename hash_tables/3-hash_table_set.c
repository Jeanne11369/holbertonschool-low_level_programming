#include "hash_tables.h"
#include <stdlib.h>
#include <string.h>

/**
* hash_table_set - Insert a key or replace its value
* @ht: Hash table
* @key: Nonempty string to copy as the key
* @value: String to copy as the value
*
* Return: 1 on success, or 0 on failure
*/
int hash_table_set(hash_table_t *ht, const char *key, const char *value)
{
unsigned long int index;
hash_node_t *node;
char *copy;

if (!ht || !key || !*key || !value)
return (0);

index = key_index((const unsigned char *)key, ht->size);
copy = strdup(value);
if (!copy)
return (0);

for (node = ht->array[index]; node; node = node->next)
{
if (strcmp(node->key, key) == 0)
{
free(node->value);
node->value = copy;
return (1);
}
}
node = malloc(sizeof(*node));
if (node)
{
node->key = strdup(key);
if (node->key)
{
node->value = copy;
node->next = ht->array[index];
ht->array[index] = node;
return (1);
}
free(node);
}
free(copy);
return (0);
}
