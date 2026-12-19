
#include "sort.h"

/**
 * selection_sort - sorts an array of integers
 * in ascending order using selection sort
 * @array: array to sort
 * @size: size of the array
 */
void selection_sort(int *array, size_t size)
{
    size_t i, j, min_index;
    int temp;

    if (array == NULL || size < 2)
        return;

    for (i = 0; i < size - 1; i++)
    {
        min_index = i;

        /* Find the smallest element */
        for (j = i + 1; j < size; j++)
        {
            if (array[j] < array[min_index])
                min_index = j;
        }

        /* Swap if a smaller element is found */
        if (min_index != i)
        {
            temp = array[i];
            array[i] = array[min_index];
            array[min_index] = temp;

            /* Print array after every swap */
            print_array(array, size);
        }
    }
}
