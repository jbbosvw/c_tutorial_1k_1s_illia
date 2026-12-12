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
	char fname[50] = "C:\\Temp\\tabulation_x2.txt";

	{
		FILE* file = fopen(fname, "w+");

		tabulate_function(f_tab2, -10.0, 10.0, 100, file);

		fclose(file);

	}

	{
		FILE* file = fopen(fname, "r");
		
		if (!file)
		{
			printf("Error opening file: %s\n", fname);
			return 1;
		}

		char buffer[256] = {0};
		
		while (fgets(buffer, sizeof(buffer), file))
		{
			printf("%s", buffer);
			memset(buffer, 0, sizeof(buffer));
		}
		fclose(file);
	}

    return 0;
}