#include "sort.h"

/**
 * swap_selection - Swap 2 elements in an integer array
 * @array: the full array
 * @left: Index of the left element of the pair
 * @right: Index of the right element
 */
void swap_selection(int *array, size_t left, size_t right)
{
	int temp;

	temp = array[left];
	array[left] = array[right];
	array[right] = temp;
}

/**
 * selection_sort - Sorts an array of integers in
 * ascending order using the Selection sort algorithm
 * @array: The array to be sorted
 * @size: The size of the array
 */
void selection_sort(int *array, size_t size)
{
	size_t min_index;
	size_t position;
	size_t candidate;

	position = 0;
	if (array == NULL || size < 2)
		return;

	while (position < size - 1)
	{
		candidate = position + 1;
		min_index = position;
		while (candidate < size)
		{
			if (array[candidate] < array[min_index])
				min_index = candidate;
			candidate++;
		}
		if (min_index != position)
		{
			swap_selection(array, position, min_index);
			print_array(array, size);
		}
		position++;
	}
}
