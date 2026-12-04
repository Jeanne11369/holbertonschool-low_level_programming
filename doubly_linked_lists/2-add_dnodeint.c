#include <stdlib.h>
#include "lists.h"

/**
 * add_dnodeint - Add a node at the beginning of the list
 * @head: Address of the head pointer
 * @n: Integer to store
 *
 * Return: New node or NULL on failure
 */
dlistint_t *add_dnodeint(dlistint_t **head, const int n)
{
dlistint_t *new_node;

if (head == NULL)
return (NULL);

new_node = malloc(sizeof(*new_node));
if (new_node == NULL)
return (NULL);

new_node->n = n;
new_node->prev = NULL;
new_node->next = *head;
if (*head != NULL)
(*head)->prev = new_node;
*head = new_node;

return (new_node);
}
