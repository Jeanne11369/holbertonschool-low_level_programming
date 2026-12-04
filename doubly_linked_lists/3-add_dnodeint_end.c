#include <stdlib.h>
#include "lists.h"

/**
 * add_dnodeint_end - Add a node at the end of the list
 * @head: Address of the head pointer
 * @n: Integer to store
 *
 * Return: New node or NULL on failure
 */
dlistint_t *add_dnodeint_end(dlistint_t **head, const int n)
{
dlistint_t *new_node;
dlistint_t *tail;

if (head == NULL)
return (NULL);

new_node = malloc(sizeof(*new_node));
if (new_node == NULL)
return (NULL);

new_node->n = n;
new_node->prev = NULL;
new_node->next = NULL;

tail = *head;
if (tail == NULL)
{
*head = new_node;
}
else
{
while (tail->next != NULL)
tail = tail->next;
tail->next = new_node;
new_node->prev = tail;
}

return (new_node);
}
