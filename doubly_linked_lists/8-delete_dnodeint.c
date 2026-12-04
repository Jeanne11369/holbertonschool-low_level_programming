#include <stdlib.h>
#include "lists.h"

/**
 * delete_dnodeint_at_index - Unlink and free a node at a zero-based index
 * @head: Address of the head pointer
 * @index: Position to delete
 *
 * Return: 1 on success, or -1 on failure
 */
int delete_dnodeint_at_index(dlistint_t **head, unsigned int index)
{
dlistint_t *node;

if (head == NULL)
return (-1);

node = *head;
while (node != NULL && index > 0)
{
node = node->next;
index--;
}
if (node == NULL)
return (-1);

if (node->prev != NULL)
node->prev->next = node->next;
else
*head = node->next;

if (node->next != NULL)
node->next->prev = node->prev;

free(node);
return (1);
}
