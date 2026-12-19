#include "sort.h"

/**
 * insertion_sort_list - sorts a doubly linked list
 * of integers in ascending order using insertion sort
 * @list: pointer to the head of the doubly linked list
 */
void insertion_sort_list(listint_t **list)
{
    listint_t *current, *next;
    listint_t *prev, *before, *after;

    if (list == NULL || *list == NULL || (*list)->next == NULL)
        return;

    current = (*list)->next;

    while (current != NULL)
    {
        next = current->next;

        while (current->prev != NULL &&
               current->n < current->prev->n)
        {
            prev = current->prev;
            before = prev->prev;
            after = current->next;

            /* Detach and reposition the current node */
            current->prev = before;
            current->next = prev;

            prev->prev = current;
            prev->next = after;

            if (before != NULL)
                before->next = current;
            else
                *list = current;

            if (after != NULL)
                after->prev = prev;

            /* Print the list after every swap */
            print_list(*list);
        }

        current = next;
    }
}
