#include "tabulation.h"
#include <stdio.h>

void tabulate_function(func_t func, double from, double to, double N, FILE *file)
{
	double step = (to - from) / N;

	fprintf(file, "x\t\ty\n");

	for (double x = from; x <= to; x += step)
	{
		double y = func(x);

		fprintf(file, "%5f\t%10f\n", x, y);
	}
}