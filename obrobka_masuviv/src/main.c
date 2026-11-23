#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define	SIZE 15
#define ROWS 4 
#define COLS 5
#define SPLIT_ROW(i, n) (i) < (n) - 1 ? ' ' : '\n'
#define PRINT_ARRAY(a, n)\
{\
int k;\
for(k = 0; k < (n); k++)\
{\
printf("%4d%c", a[k], SPLIT_ROW(k, n));\
}\
}
#define INIT_ARRAY(a, n, init_func)\
{\
int k = 0;\
for (k = 0; k < (n); k++)\
{\
a[k] = init_func;\
}\
}
#define SIGN_CHANGES(a, n)\
{\
int k, cnt=0;\
printf("Positions: ");\
for (k=1; k<(n); k++)\
{\
if (a[k-1] * a[k] < 0)\
{\
cnt++;\
printf ("%d ", k);\
}\
}\
printf("\nSign changes: %d\n", cnt);\
}
#define SWAP(a, b)\
{\
int tmp = a;\
a = b;\
b = tmp;\
}
#define SORT_ROW(row, n)\
{\
int p, q;\
for (p=0; p<(n);p++)\
{\
int min_idx = p;\
for (q = p + 1; q<(n); q++)\
{\
if (row[q] < row[min_idx])\
{\
min_idx = q;\
}\
}\
if (min_idx > p)\
{\
SWAP(row[p], row[min_idx]);\
}\
}\
}
int main()
{
	//завдання 1
	srand(time(NULL));
	int a[SIZE];
	INIT_ARRAY(a, SIZE, rand() % 101 - 50);
	PRINT_ARRAY(a, SIZE);
	SIGN_CHANGES(a, SIZE);

	//завдання 2
	int m[ROWS][COLS];
	int i;
	for (i = 0; i < ROWS; i++)
	{
		INIT_ARRAY(m[i], COLS, rand() % 101 - 50);
	}
	printf("\nMatrix before sorting:\n");\
		for (i = 0; i < ROWS; i++)
	{
			PRINT_ARRAY(m[i], COLS);
	}
	for (i = 0; i < ROWS; i++)
	{
		SORT_ROW(m[i], COLS);
	}
	printf("\nMatrix after sorting rows:\n");
	for (i = 0; i < ROWS; i++)
	{
		PRINT_ARRAY(m[i], COLS);
	}
	//динамічні масиви
	int n, rows, cols;
	printf("\nEnter array size:");
	scanf("%d", &n);
	printf("Enter array size (rows, cols): ");
	scanf("%d %d", &rows, &cols);
	int* b = (int*)malloc(n * sizeof(int));
	int** d = (int**)calloc(rows, sizeof(int*));
	INIT_ARRAY(b, n, rand() % 101 - 50);
	for (i = 0; i < rows; i++)
	{
		d[i] = (int*)calloc(cols, sizeof(int));
		INIT_ARRAY(d[i], cols, rand() % 101 - 50);
	}
	printf("\nDynamic array:\n");
	PRINT_ARRAY(b, n);
	SIGN_CHANGES(b, n);

	printf("\nDynamic matrix before sorting:\n");
	for (i = 0; i < rows; i++)
	{
		PRINT_ARRAY(d[i], cols);
	}
	for (i = 0; i < rows; i++)
	{
		SORT_ROW(d[i], cols);
	}
	printf("\nDynamic matrix after sorting rows: \n");
	for (i = 0; i < rows; i++)
	{
		PRINT_ARRAY(d[i], cols);
	}
	//звільнив пам'ять
	free(b);
	for (i = 0; i < rows; i++)
	{
		free(d[i]);
	}
	free(d);

	return 0;
}




