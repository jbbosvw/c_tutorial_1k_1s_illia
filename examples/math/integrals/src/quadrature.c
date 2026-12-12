#include "quadrature.h"

#include <stdio.h>

double left_rect(func_t f, double a, double b, int N)
{
	double h = (b - a) / N;

	double sum = 0.0;
	for (int i = 0; i < N; ++i)
	{
		double x_i = a + i * h;
		sum += f(x_i);
	}
	return sum * h;
}

double right_rect(func_t f, double a, double b, int N)
{
	double h = (b - a) / N;
	
	double sum = 0.0;

	for (int i = 1; i <= N; ++i)
	{
		double x_i = a + i * h;
		sum += f(x_i);
	}
	
	return sum * h;
}

double mid_rect(func_t f, double a, double b, int N)
{
	double h = (b - a) / N;
	
	double sum = 0.0;

	for (int i = 0; i < N; ++i)
	{
		double x_mid = a + (i + 0.5) * h;
		sum += f(x_mid);
	}

	return sum * h;
}

double trapez(func_t f, double a, double b, int N)
{
	double h = (b - a) / N;

	double sum = 0.0;
	for (int i = 0; i < N; ++i)
	{
		double x_i = a + i * h;
		double x_next = a + (i + 1) * h;
		sum += (f(x_i) + f(x_next)) / 2.0;
	}
	return sum * h;
}

double simpson(func_t f, double a, double b, int N)
{
	double h = (b - a) / N;

	double sum = 0.0;
	
	for (int i = 0; i < N; ++i)
	{
		double x_i = a + i * h;

		double x_next = a + (i + 1) * h;
		
		sum += f(x_i) + 4.0 * f((x_i + x_next) / 2.0) + f(x_next);
	}

	return sum * h / 6.0;
}

void print_quadrature_methods(PQUADRATURE_METHOD methods, int num_methods)
{
	printf("Available quadrature methods:\n");

	for (int i = 0; i < num_methods; ++i)
	{
		printf("%c: %s\n", methods[i].code, methods[i].name);
	}
}	

QUADRATURE_METHOD get_quadrature_method()
{
	QUADRATURE_METHOD methods[] = {
		{ "Left Rectangle", 'L', left_rect },
		{ "Right Rectangle", 'R', right_rect },
		{ "Midpoint Rectangle", 'M', mid_rect },
		{ "Trapezoidal", 'T', trapez },
		{ "Simpson's Rule", 'S', simpson }
	};

	print_quadrature_methods(methods, sizeof(methods) / sizeof(methods[0]));

	char code;

	printf("Select a quadrature method:\n");

	scanf("%c", &code);

	for (int i = 0; i < sizeof(methods) / sizeof(methods[0]); ++i)
	{
		if (methods[i].code == code)
		{
			return methods[i];
		}
	}
	return (QUADRATURE_METHOD) { NULL, '\0', NULL };
}