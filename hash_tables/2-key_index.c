#include "hash_tables.h"

/**
* key_index - Find the bucket index for a key
* @key: Null-terminated key
* @size: Number of buckets
*
* Return: The bucket index, or 0 for a null key or zero size
*/
unsigned long int key_index(const unsigned char *key, unsigned long int size)
{
if (!key || size == 0)
return (0);
return (hash_djb2(key) % size);
}
