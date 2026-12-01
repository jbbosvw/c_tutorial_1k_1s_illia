#pragma once


typedef double (*func_t)(double);

typedef double (*quadrature_func_t)(func_t, double, double, int);

typedef struct QuadratureMethod
{
	const char* name;
	char code;
	quadrature_func_t func;
} QUADRATURE_METHOD, *PQUADRATURE_METHOD;

double left_rect(func_t f, double a, double b, int N);

double right_rect(func_t f, double a, double b, int N);

double mid_rect(func_t f, double a, double b, int N);

double trapez(func_t f, double a, double b, int N);

double simpson(func_t f, double a, double b, int N);

QUADRATURE_METHOD get_quadrature_method();