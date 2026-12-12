#include "app.h"

int main()
{
	//x^2 + y^2 <= 1
	//(x+1)^2 + y^2 <= 1
	//(x-1)^2 + y^2 <= 1 && x^2 + y^2 <= 1

	double x, y;

	printf("Enter x and y coordinates: ");

	int ret =scanf("%lf %lf", &x, &y);

	if (ret != 2)
	{
		printf("Invalid input\n");
		return 1;
	}


	//if (point_in_circle(0.0, 0.0, 1.0, x, y) && point_in_circle(-1.0, 0.0, 1.0, x, y))
	//{
	//	printf("Point (%.2lf, %.2lf) is inside the intersection of circles\n", x, y);
	//}
	//else
	//{
	//	printf("Point (%.2lf, %.2lf) is outside the intersection of circles\n", x, y);
	//}

	int r1 = 0, r2 = 0;

	point_in_circle_2(0.0, 0.0, 1.0, x, y, &r1);

	point_in_circle_2(-1.0, 0.0, 1.0, x, y, &r2);

	if (r1 && r2)
	{
		printf("Point (%.2lf, %.2lf) is inside the intersection of circles\n", x, y);
	}
	else
	{
		printf("Point (%.2lf, %.2lf) is outside the intersection of circles\n", x, y);
	}

	return 0;
}