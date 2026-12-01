#include "circle.h"
#include <stdio.h>

int point_in_circle(double x0, double y0, double r, double x, double y)
{
	return SQR(x - x0) + SQR(y - y0) <= SQR(r);
}

void point_in_circle_2(double x0, double y0, double r, double x, double y, int *result)
{
	if (!result)
	{
		printf("Error: result pointer is NULL\n");
		return;
	}

	*result = SQR(x - x0) + SQR(y - y0) <= SQR(r);
}