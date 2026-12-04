#include <stdlib.h>
#include "lists.h"

/**
 * free_dlistint - Free every node in a dynamically allocated list
 * @head: First node of the list
 */
void free_dlistint(dlistint_t *head)
{
dlistint_t *next;

while (head != NULL)
{
next = head->next;
free(head);
head = next;
}
}
