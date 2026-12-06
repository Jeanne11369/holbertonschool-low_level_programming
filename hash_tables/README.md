# C - Hash tables

A hash table for string keys and values. The djb2 hash of a key modulo the
number of buckets selects its bucket. Each bucket holds a linked list, so
different keys that share an index can coexist. New entries go at the head
of the list. Updating a key replaces its value in place.

| Task | File | Purpose |
| --- | --- | --- |
| 0 | `0-hash_table_create.c` | Allocate an empty table |
| 1 | `1-djb2.c` | Compute a string hash |
| 2 | `2-key_index.c` | Convert a hash to a bucket index |
| 3 | `3-hash_table_set.c` | Insert a key or update its value |
| 4 | `4-hash_table_get.c` | Look up a key |
| 5 | `5-hash_table_print.c` | Print entries in bucket order, then list order |
| 6 | `6-hash_table_delete.c` | Release the table and its entries |

The table owns its copies of keys and values. A value returned by
`hash_table_get` stays valid until that entry is updated or the table is
deleted. The caller should leave that value allocated.