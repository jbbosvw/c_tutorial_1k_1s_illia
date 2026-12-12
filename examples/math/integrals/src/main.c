#include "app.h"

double f_1(double x)
{
	return x * x;
}

double f_2(double x)
{
    return x * x * x - 3*x*x +5 *x - 2;
}

int main()
{
	QUADRATURE_METHOD method = get_quadrature_method();

	if (method.func == NULL)
	{
		printf("Invalid method selected\n");
		return 1;
	}

	double result = method.func(f_1, 0, 1, 50);
	
	printf("[%c] Quadrature x^2 from %.2f to %.2f: %.4f\n", method.code, 0.0, 1.0, result);
	
	result = method.func(f_2, 0, 1, 50);

	printf("[%c] Quadrature x^3 - 3x^2 + 5x - 2 from %.2f to %.2f: %.4f\n", method.code, 0.0, 1.0, result);

    return 0;
}