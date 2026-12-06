#include "hash_tables.h"
#include <stdlib.h>

/**
* hash_table_delete - Free the table and all its entries
* @ht: Hash table
*/
void hash_table_delete(hash_table_t *ht)
{
unsigned long int index;
hash_node_t *node;
hash_node_t *next;

if (!ht)
return;

for (index = 0; index < ht->size; index++)
{
node = ht->array[index];
while (node)
{
next = node->next;
free(node->key);
free(node->value);
free(node);
node = next;
}
}
free(ht->array);
free(ht);
}
