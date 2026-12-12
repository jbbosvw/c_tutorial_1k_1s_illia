#pragma once

#define PRINT_ARRAY(a, size) \
for (i = 0; i < size; ++i) \
{ \
    printf("%d ", a[i]); \
}

void print_array(int array[], int size);

//Selection sort O(n^2)
#define SELECTION_SORT(array, size) \
for (i = 0; i < size - 1; ++i) \
{ \
    int j; \
    int k = i; \
    for (j = i + 1; j < size; ++j) \
    { \
        if (array[j] < array[k]) \
        { \
            k = j; \
        } \
    } \
    if (k > i) \
    { \
        int temp = array[k]; \
        array[k] = array[i]; \
        array[i] = temp; \
    } \
}

typedef void (*sort_func_t)(int* array, int size);

void selection_sort(int *array, int size);

void insertion_sort(int* array, int size);

int line_search(int *array, int size, int key);

int binary_search(int *array, int size, int key);

void randomize_array(int* array, int size, int min, int max);


enum ORDER_TYPE
{
    ASCENDING,
    DESCENDING,
    UNORDERED
};

enum ORDER_TYPE is_array_sorted(int* array, int size);

void check_array_sorted(int* array, int size);

sort_func_t get_sort_function();