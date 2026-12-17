#include "sort.h"

/**
 * bubble_sort - sorts an array of integers in ascending order
 * @array: the array to sort
 * @size: number of elements in array
 *
 * Description: prints the array after each swap
 */
void bubble_sort(int *array, size_t size)
{
	size_t i;
	size_t j = 0;
	int temp;
	int swapped = 1;

	if (array == NULL || size < 2)
		return;

	while (swapped)
	{
		swapped = 0;
		i = 0;
		while (i < size - 1 - j)
		{
			if (array[i] > array[i + 1])
			{
				temp = array[i];
				array[i] = array[i + 1];
				array[i + 1] = temp;
				print_array(array, size);
				swapped = 1;
			}
			i++;
		}
		j++;
	}
}
