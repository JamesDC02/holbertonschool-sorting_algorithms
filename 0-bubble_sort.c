#include "sort.h"

/**
* swap - Swap 2 adjacent elements in an integer array
* @array: the full array
* @left: Index of the left element of the pair
* @right: Index of the right element
*/
void swap(int *array, size_t left, size_t right)
{
	int temp;

	temp = array[left];
	array[left] = array[right];
	array[right] = temp;
}

/**
 * bubble_sort - Sort an array of integers in ascending order
 * using bubble-sort method
 * @array: The array to be sorted
 * @size: The size of the array
 */
void bubble_sort(int *array, size_t size)
{
	size_t left;
	size_t right;
	size_t swaps;

	if (array == NULL || size < 2)
		return;
	/* Ensure the first pass takes place */
	swaps = 1;

	while (swaps != 0)
	{
		swaps = 0;
		left = 0;
		right = 1;
		while (right < size)
		{
			if (array[left] > array[right])
			{
				swap(array, left, right);
				print_array(array, size);
				swaps++;
			}
			left++;
			right++;
		}
	}
}
