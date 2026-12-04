#include "lists.h"

/**
 * get_dnodeint_at_index - Find the node at a zero-based index
 * @head: First node of the list
 * @index: Position to find
 *
 * Return: Node at index or NULL if the position is outside the list
 */
dlistint_t *get_dnodeint_at_index(dlistint_t *head, unsigned int index)
{
while (head != NULL && index > 0)
{
head = head->next;
index--;
}

return (head);
}
