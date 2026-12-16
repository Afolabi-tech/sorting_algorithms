#ifndef SORT_H
#define SORT_H
#include <stddef.h>


/** 
 * struct listint_s - Doubly linked list node
 *
 * @n: Integer stored in the node
 * @prev: Pointer to the previous element of the list
 * @next: Point to the next element of the list
 */
typedef struct listint_s
{
	const int n;
	struct listint_s *prev;
	struct listint_s *next;
}listint_t;

/* Bubble sort function prototype */
void bubble_sort(int *array, size_t size);

/* Array printing function prototype */
void print_array(const int *array, size_t size);

/* Print list function prototype */
void print_list(const listint_t *list);


#endif /* SORT_H */
