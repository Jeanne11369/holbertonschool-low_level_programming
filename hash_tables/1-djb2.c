#include "hash_tables.h"

/**
* hash_djb2 - Hash a string using djb2
* @str: Null-terminated byte string
*
* Return: The hash value
*/
unsigned long int hash_djb2(const unsigned char *str)
{
unsigned long int hash;

hash = 5381;
while (*str != '\0')
{
hash = hash * 33 + *str;
str++;
}
return (hash);
}
