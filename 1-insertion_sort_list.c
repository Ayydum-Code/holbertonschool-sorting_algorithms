#include "sort.h"

/**
 * swap_nodes - swaps a node with the node right before it
 * @list: pointer to the head of the list
 * @node: the node to move one place back
 */
void swap_nodes(listint_t **list, listint_t *node)
{
	listint_t *back = node->prev;

	back->next = node->next;
	if (node->next != NULL)
		node->next->prev = back;

	node->prev = back->prev;
	if (back->prev != NULL)
		back->prev->next = node;
	else
		*list = node;

	node->next = back;
	back->prev = node;
}

/**
 * insertion_sort_list - sorts a doubly linked list of integers
 * in ascending order using the Insertion sort algorithm
 * @list: pointer to the head of the list
 *
 * Description: prints the list after each swap
 */
void insertion_sort_list(listint_t **list)
{
	listint_t *curr;
	listint_t *next;

	if (list == NULL || *list == NULL || (*list)->next == NULL)
		return;

	curr = (*list)->next;
	while (curr != NULL)
	{
		next = curr->next;
		while (curr->prev != NULL && curr->prev->n > curr->n)
		{
			swap_nodes(list, curr);
			print_list(*list);
		}
		curr = next;
	}
}
