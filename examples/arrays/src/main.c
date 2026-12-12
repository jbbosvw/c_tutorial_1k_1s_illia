#include "app.h"

double f_tab(double x)
{
	return x * x;
}

double f_tab2(double x)
{
    return x * x * x - 3*x*x +5 *x - 2;
}

int main()
{
    
    srand(time(NULL));

    int min = -1000, max = 1000;

    int array[10] = { -772, 20, -49, -490, 66, 441, 878, -305, -967, 994 };

    int size = sizeof(array) / sizeof(array[0]);

    int i;

    //Fill array by random numbers

	randomize_array(array, size, min, max);

	sort_func_t sort_func = get_sort_function();

	printf("Before sorting:\n");
    //Print array before sorting
    //PRINT_ARRAY(array, size);
	print_array(array, size);
	check_array_sorted(array, size);

    printf("\n");

    //SELECTION_SORT(array, size);
	sort_func(array, size);

    printf("After sorting:\n");

    print_array(array, size);

    check_array_sorted(array, size);

    printf("\n");
    int k;

	printf("Enter number to search: "); 
	scanf("%d", &k);

	int index = binary_search(array, size, k);
    
    if (index == -1)
    {
        printf("Nothing was found\n");
    }
    else {
        printf("Found in position %d\n", index);
    }

    return 0;
}