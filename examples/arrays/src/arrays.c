#include "arrays.h"
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void print_array(int array[], int size)
{
    for (int i = 0; i < size; ++i)
    {
        printf("%d ", array[i]);
    }
    printf("\n");
}

void selection_sort(int array[], int size)
{
    for (int i = 0; i < size - 1; ++i)
    {
        int k = i;
        for (int j = i + 1; j < size; ++j)
        {
            if (array[j] < array[k])
            {
                k = j;
            }
        }
        if (k > i)
        {
            int temp = array[k];
            array[k] = array[i];
            array[i] = temp;
        }
    }
}

void insertion_sort(int array[], int size)
{
	for (int i = 0; i < size; ++i)
	{
		int k = array[i];
		int j;
		//Find position to insert
		for (j = i - 1; j >= 0 && array[j] > k; --j)
		{
			array[j + 1] = array[j];
		}
		array[j + 1] = k;
	}
}

int line_search(int array[], int size, int key)
{
	for (int i = 0; i < size; ++i)
	{
		if (array[i] == key)
		{
			return i;
		}
	}
	return -1;
}

int binary_search(int* array, int size, int key)
{
	int left = 0, right = size - 1;
	
    while (left <= right)
	{
		int mid = (left + right) / 2;
		if (key == array[mid])
		{
			return mid;
		}
		else if (key < array[mid])
		{
			right = mid - 1;
		}
		else
		{
			left = mid + 1;
		}
	}
	return -1;
}

void randomize_array(int* array, int size, int min, int max)
{
	srand(time(NULL));

	for (int i = 0; i < size; ++i)
	{
		array[i] = rand() % (max - min + 1) + min;
	}
}

enum ORDER_TYPE is_array_sorted(int* array, int size)
{
	int ascending = 1;
	int descending = 1;

	for (int i = 0; i < size - 1; ++i)
	{
		if (array[i] > array[i + 1])
		{

			++descending;
		}
		if (array[i] < array[i + 1])
		{
			++ascending;
		}
	}

	if (ascending == size)
	{
		return ASCENDING;
	}
	else if (descending == size)
	{
		return DESCENDING;
	}
	else
	{
		return UNORDERED;
	}
}

void check_array_sorted(int* array, int size)
{
	enum ORDER_TYPE order = is_array_sorted(array, size);
	switch (order)
	{
	case ASCENDING:
		printf("Array is sorted in ascending order\n");
		break;
	case DESCENDING:
		printf("Array is sorted in descending order\n");
		break;
	case UNORDERED:
		printf("Array is unordered\n");
		break;
	default:
		printf("Unknown order type\n");
		break;
	}
}

sort_func_t get_sort_function()
{
	sort_func_t sort_funcs[] = { selection_sort, insertion_sort };

	while (1)
	{
		printf("Selection sort: 1\n");
		printf("Insertion sort: 2\n");

		printf("Enter your choice: ");
		int choice;
		
		scanf("%d", &choice);
		
		if (choice >= 1 && choice <= 2)
		{
			return sort_funcs[choice - 1];
		}
		else
		{
			printf("Invalid choice. Please try again.\n");
		}
	}
}
