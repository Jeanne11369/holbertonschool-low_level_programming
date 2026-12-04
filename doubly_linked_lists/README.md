# C - Doubly linked lists

A doubly linked list stores an integer in each node and connects nodes using
`prev` and `next` pointers. The first node has no predecessor, the last has no
successor, and an empty list has a `NULL` head.

| Task | File | Operation |
| --- | --- | --- |
| 0 | `0-print_dlistint.c` | Print one integer per line and return the node count. |
| 1 | `1-dlistint_len.c` | Count the nodes. |
| 2 | `2-add_dnodeint.c` | Add a node at the beginning. |
| 3 | `3-add_dnodeint_end.c` | Add a node at the end. |
| 4 | `4-free_dlistint.c` | Free all dynamically allocated nodes. |
| 5 | `5-get_dnodeint.c` | Return the node at a zero-based index or `NULL`. |
| 6 | `6-sum_dlistint.c` | Sum the values. Running totals must fit in an `int`. |
| 7 | `7-insert_dnodeint.c` | Insert at a zero-based index, including at the end. |
| 8 | `8-delete_dnodeint.c` | Free the node at a zero-based index and reconnect its neighbors. |

The node type and function prototypes are declared in `lists.h`. Start an empty
list with `dlistint_t *head = NULL;`. Pass `&head` to operations that may replace
the first node. After calling `free_dlistint(head)`, set `head = NULL` before
reusing the variable.