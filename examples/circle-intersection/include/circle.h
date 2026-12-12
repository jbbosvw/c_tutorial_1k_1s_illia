#pragma once

#include <math.h>

#define SQR(x) ((x) * (x))

#define CIRCLE_IN(x,y,R) (SQR(x) + SQR(y) <= SQR(R))

int point_in_circle(double x0, double y0, double r, double x, double y);

void point_in_circle_2(double x0, double y0, double r, double x, double y, int *result);
