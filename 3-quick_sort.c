#include "sort.h"

/**
 * swap_ints - Swaps two integers in an array and prints the array
 * @array: The full array (for printing)
 * @size: Number of elements in @array
 * @a: Pointer to the first integer
 * @b: Pointer to the second integer
 */
void swap_ints(int *array, size_t size, int *a, int *b)
{
	int tmp;

	if (*a == *b)
		return;
	tmp = *a;
	*a = *b;
	*b = tmp;
	print_array(array, size);
}

/**
 * lomuto_partition - Partitions a subarray using the Lomuto scheme
 * @array: The full array
 * @size: Number of elements in @array
 * @low: Starting index of the partition
 * @high: Ending index of the partition (the pivot)
 *
 * Return: The final index of the pivot
 */
int lomuto_partition(int *array, size_t size, int low, int high)
{
	int pivot, i, j;

	pivot = array[high];
	i = low - 1;
	for (j = low; j < high; j++)
	{
		if (array[j] < pivot)
		{
			i++;
			swap_ints(array, size, &array[i], &array[j]);
		}
	}
	swap_ints(array, size, &array[i + 1], &array[high]);
	return (i + 1);
}

/**
 * quick_sort_recursive - Recursively sorts a partition of the array
 * @array: The full array
 * @size: Number of elements in @array
 * @low: Starting index of the partition
 * @high: Ending index of the partition
 */
void quick_sort_recursive(int *array, size_t size, int low, int high)
{
	int p;

	if (low < high)
	{
		p = lomuto_partition(array, size, low, high);
		quick_sort_recursive(array, size, low, p - 1);
		quick_sort_recursive(array, size, p + 1, high);
	}
}

/**
 * quick_sort - Sorts an array of integers in ascending order
 * using the Quick sort algorithm (Lomuto partition scheme)
 * @array: The array to sort
 * @size: Number of elements in @array
 *
 * Description: The pivot is always the last element of the partition.
 * Prints the array after each swap.
 */
void quick_sort(int *array, size_t size)
{
	if (array == NULL || size < 2)
		return;
	quick_sort_recursive(array, size, 0, (int)size - 1);
}
