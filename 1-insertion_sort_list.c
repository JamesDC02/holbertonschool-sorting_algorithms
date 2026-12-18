#include "sort.h"

/**
 * swap_nodes - Swap a node with its predecessor
 * @list: Pointer to the head pointer
 * @current: Node to be moved backwards
 */
void swap_nodes(listint_t **list, listint_t *current)
{
	listint_t *left;
	listint_t *before;
	listint_t *after;
	/* Preserve the addresses of neighbouring nodes */
	left = current->prev;
	before = left->prev;
	after = current->next;
	/* Reconnect the two middle nodes */
	current->next = left;
	left->prev = current;
	/* Reconnect the preceding node or update the head */
	current->prev = before;
	if (before != NULL)
		before->next = current;
	else
		*list = current;
	/* Reconnect the following node, if present */
	left->next = after;
	if (after != NULL)
		after->prev = left;
}

/**
 * insertion_sort_list - Sort a doubly linked list of integers
 * in ascending order using the Insertion sort algorithm
 * @list: the list to be sorted
 */
void insertion_sort_list(listint_t **list)
{
	listint_t *current;
	listint_t *next;

	if (list == NULL || *list == NULL || (*list)->next == NULL)
		return;

	current = (*list)->next;

	while (current != NULL)
	{
		next = current->next;
		/* Move current backwards into its sorted position */
		while (current->prev != NULL &&
		       current->prev->n > current->n)
		{
			swap_nodes(list, current);
			print_list(*list);
		}
		current = next;
	}
}
