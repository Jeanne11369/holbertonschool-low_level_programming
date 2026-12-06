#include "hash_tables.h"
#include <stdio.h>

/**
* hash_table_print - Print entries in bucket and list order
* @ht: Hash table
*/
void hash_table_print(const hash_table_t *ht)
{
unsigned long int index;
hash_node_t *node;
const char *separator = "";

if (!ht)
return;

putchar('{');
for (index = 0; index < ht->size; index++)
{
for (node = ht->array[index]; node; node = node->next)
{
printf("%s'%s': '%s'", separator, node->key, node->value);
separator = ", ";
}
}
puts("}");
}
