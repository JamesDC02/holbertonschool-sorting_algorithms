#include "sort.h"

/**
 * swap_quick - Swap two elements in an integer array
 * @array: The full array
 * @left: Index of the left element
 * @right: Index of the right element
 */
void swap_quick(int *array, size_t left, size_t right)
{
	int temp;

	temp = array[left];
	array[left] = array[right];
	array[right] = temp;
}

/**
 * partition - Partition an array using the Lomuto scheme
 * @array: The array to be partitioned
 * @size: The size of the array
 * @first: The leftmost index
 * @last: The rightmost index
 * Return: The final index of the pivot
 */
size_t partition(int *array, size_t size, size_t first, size_t last)
{
	int pivot;
	size_t candidate;
	size_t boundary;

	pivot = array[last];
	candidate = first;
	boundary = first;

	while (candidate < last)
	{
		if (array[candidate] <= pivot)
		{
			if (candidate != boundary)
			{
				swap_quick(array, candidate, boundary);
				print_array(array, size);
			}
			boundary++;
		}
		candidate++;
	}
	if (boundary != last)
	{
		swap_quick(array, boundary, last);
		print_array(array, size);
	}
	return (boundary);
}

/**
 * quick_sort_recursive - Recursively sort portions of an array
 * @array: The full array
 * @size: The size of the full array
 * @first: The leftmost index of the current portion
 * @last: The rightmost index of the current portion
 */
void quick_sort_recursive(int *array, size_t size,
			  size_t first, size_t last)
{
	size_t pivot_index;

	if (first >= last)
		return;

	pivot_index = partition(array, size, first, last);

	if (pivot_index > first)
		quick_sort_recursive(array, size, first, pivot_index - 1);

	if (pivot_index < last)
		quick_sort_recursive(array, size, pivot_index + 1, last);
}

/**
 * quick_sort - Sort an integer array in ascending order using quick sort
 * @array: The array to be sorted
 * @size: The size of the array
  */
void quick_sort(int *array, size_t size)
{
	if (array == NULL || size < 2)
		return;

	quick_sort_recursive(array, size, 0, size - 1);
}
