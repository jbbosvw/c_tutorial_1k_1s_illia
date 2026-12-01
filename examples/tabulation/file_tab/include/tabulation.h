#pragma once

#include <stdio.h>

typedef double (*func_t)(double x);

void tabulate_function(func_t func, double from, double to, double N, FILE *file);