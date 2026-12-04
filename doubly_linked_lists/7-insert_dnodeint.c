#include <stdlib.h>
#include "lists.h"

/**
 * insert_dnodeint_at_index - Insert a node at a zero-based position
 * @h: Address of the head pointer
 * @idx: Position where the node should be inserted
 * @n: Integer to store
 *
 * Return: New node or NULL on failure
 */
dlistint_t *insert_dnodeint_at_index(dlistint_t **h, unsigned int idx, int n)
{
dlistint_t *previous;
dlistint_t *new_node;

if (h == NULL)
return (NULL);
if (idx == 0)
return (add_dnodeint(h, n));

previous = *h;
while (previous != NULL && idx > 1)
{
previous = previous->next;
idx--;
}

if (previous == NULL)
return (NULL);
if (previous->next == NULL)
return (add_dnodeint_end(h, n));

new_node = malloc(sizeof(*new_node));
if (new_node == NULL)
return (NULL);

new_node->n = n;
new_node->prev = previous;
new_node->next = previous->next;
new_node->next->prev = new_node;
previous->next = new_node;

return (new_node);
}
