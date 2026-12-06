#ifndef HASH_TABLES_H
#define HASH_TABLES_H

/**
* struct hash_node_s - Key-value entry in a bucket
* @key: Unique key
* @value: Value associated with the key
* @next: Next entry in the bucket
*/
typedef struct hash_node_s
{
char *key;
char *value;
struct hash_node_s *next;
} hash_node_t;

/**
* struct hash_table_s - Hash table using separate chaining
* @size: Number of buckets
* @array: Array of pointers to the first node in each bucket
*/
typedef struct hash_table_s
{
unsigned long int size;
hash_node_t **array;
} hash_table_t;

hash_table_t *hash_table_create(unsigned long int size);
unsigned long int hash_djb2(const unsigned char *str);
unsigned long int key_index(const unsigned char *key, unsigned long int size);
int hash_table_set(hash_table_t *ht, const char *key, const char *value);
char *hash_table_get(const hash_table_t *ht, const char *key);
void hash_table_print(const hash_table_t *ht);
void hash_table_delete(hash_table_t *ht);

#endif
