////Завдання 1.16 : Реалізувати функцію, яка перевіряє матрицю на верхньо- або нижньотрикутність//
//#include <stdio.h>
//#include <stdlib.h>
//#include <time.h>
//#define SIZE 4
//
//void fill_rnd_matrix(int m[][SIZE], int rows, int cols, int l, int r);
//void print_matrix(const int m[][SIZE], int rows, int cols);
//int is_upper_triangular(const int m[][SIZE], int rows, int cols);
//int is_lower_triangular(const int m[][SIZE], int rows, int cols);
//
//int main()
//{
//	int up[SIZE][SIZE] = { { 1,2,3,4 },{ 0,5,6,7 },{ 0,0,8,9 },{ 0,0,0,1 } };
//	int low[SIZE][SIZE] = { { 1,0,0,0 },{ 2,3,0,0 },{ 4,5,6,0 },{ 7,8,9,1 } };
//	int diag[SIZE][SIZE] = { { 1,0,0,0 },{ 0,2,0,0 },{ 0,0,3,0 },{ 0,0,0,4 } };
//	int rnd[SIZE][SIZE];
//
//	srand(time(NULL));
//	fill_rnd_matrix(rnd, SIZE, SIZE, -2, 2);
//
//	int (*tests[])[SIZE] = { up, low, diag, rnd };
//	const char* names[] = { "Upper", "Lower", "Diagonal", "Random" };
//	int i;
//
//	for (i = 0; i < 4; ++i)
//	{
//		printf("%s matrix:\n", names[i]);
//		print_matrix(tests[i], SIZE, SIZE);
//		printf("Upper triangular: %s\n",
//			is_upper_triangular(tests[i], SIZE, SIZE) ? "yes" : "no");
//		printf("Lower triangular: %s\n\n",
//			is_lower_triangular(tests[i], SIZE, SIZE) ? "yes" : "no");
//	}
//	return 0;
//}
//void fill_rnd_matrix(int m[][SIZE], int rows, int cols, int l, int r)
//{
//	int i, j;
//	for (i = 0; i < rows; i++)
//		for (j = 0; j < cols; ++j)
//			m[i][j] = rand() % (r - l + 1) + l;
//}
//void print_matrix(const int m[][SIZE], int rows, int cols)
//{
//	int i, j;
//	for (i = 0; i < rows; i++)
//		for (j = 0; j < cols; ++j)
//			printf("%d%c", m[i][j], j < cols - 1 ? '\t' : '\n');
//}
////всі елементи нижче головної діагоналі = 0//
//int is_upper_triangular(const int m[][SIZE], int rows, int cols)
//{
//	int i, j;
//	int ok = 1;
//	for (i = 0; i < rows && ok; i++)
//		for (j = 0; j < cols && j < i && ok; ++j)
//			ok = (m[i][j] == 0);
//	return ok;
//}
////всі елемнти вище головної діагоналі = 0//
//int is_lower_triangular(const int m[][SIZE], int rows, int cols)
//{
//	int i, j;
//	int ok = 1;
//	for (i = 0; i < rows && ok; i++)
//		for (j = i + 1; j < cols && ok; ++j)
//			ok = (m[i][j] == 0);
//	return ok;
//}
// 
// 
////Завадання 2 : x^2 - 20sin(x) - 1 = 0 . Знайти корені методами бісекції, простої ітерції, хорд, дотичних, січних//
//#include <stdio.h> 
//#include <stdlib.h>
//#include <math.h>
//typedef double (*func1_t)(double);
//double f(double x) { return x * x - 20 * sin(x) - 1; }
//double f1(double x) { return 2 * x - 20 * cos(x); }
//double f2(double x) { return 2 + 20 * sin(x); }
//
//double bisection(func1_t f, double a, double b, double eps, int* cn);
//double simple_iter(func1_t f, double a, double b, double eps, int* cn);
//double chord(func1_t f, func1_t d2, double a, double b, double eps, int* cn);
//double tangent(func1_t f, func1_t d1, func1_t d2, double a, double b,
//    double eps, int* cn);
//double secant(func1_t f, double a, double b, double eps, int* cn);
//
//#define MAX_IT 100000
////метод бісекції//
//double bisection(func1_t f, double a, double b, double eps, int* cn)
//{
//    double x = a;
//    *cn = 0;
//    while (fabs(b - a) > eps && *cn < MAX_IT)
//    {
//        x = (a + b) / 2;
//        if (f(a) * f(x) < 0) b = x; else a = x;
//        ++(*cn);
//    }
//    return (a + b) / 2;
//}
////метод простої ітерції//
//double simple_iter(func1_t f, double a, double b, double eps, int* cn)
//{
//    double c = (f(b) - f(a)) / (b - a);
//    double x0, x = (a + b) / 2;
//    *cn = 0;
//    do {
//        x0 = x;
//        x = x0 - f(x0) / c;
//        ++(*cn);
//    } while (fabs(x - x0) > eps && *cn < MAX_IT);
//    return x;
//}
////метод хорд//
//double chord(func1_t f, func1_t d2, double a, double b, double eps, int* cn)
//{
//    double c, x, x0;
//    if (f(a) * d2(a) > 0) { c = a; x = b; } else { c = b; x = a; }
//    *cn = 0;
//    do {
//        x0 = x;
//        x = x0 - f(x0) * (c - x0) / (f(c) - f(x0));
//        ++(*cn);
//    } while (fabs(x - x0) > eps && *cn < MAX_IT);
//    return x;
//}
////метод дотичних//
//double tangent(func1_t f, func1_t d1, func1_t d2, double a, double b,
//    double eps, int* cn)
//{
//    double x0, x = (f(a) * d2(a) > 0) ? a : b;
//    *cn = 0;
//    do {
//        x0 = x;
//        x = x0 - f(x0)  / d1(x0);
//        ++(*cn);
//    } while (fabs(x - x0) > eps && *cn < MAX_IT);
//    return x;
//}
////метод січних//
//double secant(func1_t f, double a, double b, double eps, int* cn)
//{
//    double x0 = a, x1 = b, x2;
//    *cn = 0;
//    do {
//        x2 = x1 - f(x1) * (x1 - x0) / (f(x1) - f(x0));
//        x0 = x1;
//        x1 = x2;
//        ++(*cn);
//    } while (fabs(x1 - x0) > eps && *cn < MAX_IT);
//    return x1;
//}
//int main()
//{
//    double eps = 1e-6;
//    double seg[3][2] = { { -0.1, 0.0 },{ 2.7, 2.8 },{ -4.0, -3.5 } };
//    int i, cn;
//    for (i = 0; i < 3; i++)
//    {
//        double a = seg[i][0], b = seg[i][1];
//        double x;
//        printf("\nRoot %d, interval [%.2f, %.2f], f(a)=%.4f f(b)=%.4f\n", 
//            i + 1, a, b, f(a), f(b));
//        printf("%-14s %-14s %s\n", "method", "x", "iterations");
//        x = bisection(f, a, b, eps, &cn);       printf("%-14s %-14.8f %d\n", "bisection", x, cn);
//        x = simple_iter(f, a, b, eps, &cn);     printf("%-14s %-14.8f %d\n", "simple iter", x, cn);
//        x = chord(f, f2, a, b, eps, &cn);       printf("%-14s %-14.8f %d\n", "chord", x, cn);
//        x = tangent(f, f1, f2, a, b, eps, &cn); printf("%-14s %-14.8f %d\n", "tangent", x, cn);
//        x = secant(f, a, b, eps, &cn);          printf("%-14s %-14.8f %d\n", "secant", x, cn);
//    }
//    return 0;
//}
//
//
//Завдання 3. Обчислити інтеграл sqrt(2-x^2) на [1; sqrt(2)] методами трапецій, парабол і прямокутників//
#include <stdio.h>
#include <math.h>
#include <stdlib.h>
#define PI 3.14159265358979323846
#define MAX_N 67108864 //обмеження на розбиття//

typedef double (*func1_t)(double);
typedef double(*quad_method_t)(func1_t, double, double, int);
double f(double x)
{
	double d = 2 - x * x;
	return d > 0 ? sqrt(d) : 0;
}
//ліві прямокутники//
double rect_left(func1_t f, double a, double b, int N)
{
	double h = (b - a) / N, S = 0;
	int i;
	for (int i = 0; i < N; ++i) S += f(a + i * h);
	return h * S;
}
//праві прямокутники//
double rect_right(func1_t f, double a, double b, int N)
{
	double h = (b - a) / N, S = 0;
	int i;
	for (i = 1; i <= N;++i) S += f(a + i * h);
	return h * S;
}
//центральні прямокутники//	
double rect_central(func1_t f, double a, double b, int N)
{
	double h = (b - a) / N, S = 0;
	int i;
	for (i = 0; i < N; ++i) S += f(a + i * h + h / 2);
	return h * S;
}
//трапеції//
double trapezoid(func1_t f, double a, double b, int N)
{
	double h = (b - a) / N, S = (f(a) + f(b)) / 2;
	int i;
	for (i = 1; i < N; ++i)
		S += f(a + i * h);
	return h * S;
}
//параболи//
double simpson(func1_t f, double a, double b, int N)
{
	double h = (b - a) / N, S = f(a) + f(b);
	int i;
	for (i = 1;i < N;++i)
		S += f(a + i * h) * (i % 2 ? 4 : 2);
	return h * S / 3;
}
//подвоєння N поки |S(2N) - S(N)| не стане менше eps//
double integrate(quad_method_t q, func1_t f, double a, double b, double eps, int* N)
{
	double S0, S;
	*N = 2;
	S = q(f, a, b, *N);
	do {
		S0 = S;
		*N *= 2;
		S = q(f, a, b, *N);
	} while (fabs(S - S0) > eps && *N < MAX_N);
	return S;
}
int main()
{
	double a = 1, b = sqrt(2), eps = 1e-7;
	double exact = PI / 4 - 0.5;
	const char* names[] = { "left rect", "right rect", "central rect", "trapezoid", "simpson" };
	quad_method_t methods[] = { rect_left, rect_right, rect_central, trapezoid, simpson };
	int i, N;
	printf("Exact = %.9f\n", exact);
	printf("%-14s %-13s %-12s %s\n", "method", "I", "|I-exact|", "N");
	for (i = 0; i < 5; ++i)
	{
		double S = integrate(methods[i], f, a, b, eps, &N);
		printf("%-14s %-13.9f %-12.2e %d\n", names[i], S,fabs(S - exact), N);
	}
	return 0;
}