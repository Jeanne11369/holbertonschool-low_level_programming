#include "lists.h"

/**
 * sum_dlistint - Sum the integers stored in the list
 * @head: First node of the list
 *
 * Return: Sum of the values, or 0 for an empty list
 */
int sum_dlistint(dlistint_t *head)
{
int sum = 0;

while (head != NULL)
{
sum += head->n;
head = head->next;
}

return (sum);
}
