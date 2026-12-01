#include "app.h"

/*
|  name | student_id | age | avg_score | group_id | gender |
*/
int main()
{
	struct point {
		double x;
		double y;
	};

	STUDENT s = { "John Doe", "S123456", 20, 85.5, 105, 'M' };

	PSTUDENT ps = &s;

	//printf("%d\n", sizeof(STUDENT));

	//printf("name: %s, age: %d\n", ps->name, ps->age);

	//printf("Enter scoring:");

	//scanf("%f", &(ps->avg_score));

	//print_student(&s);

	STUDENT students[] = {
		{ "John Doe", "S123456", 20, 85.5, 105, 'M' },
		{ "Drue Johnson", "S124456", 21, 75.8, 105, 'F' },
		{ "Aliot Clark", "S129956", 22, 65.1, 105, 'M' },
		{ "Aliot Fishman", "S129751", 19, 78.5, 105, 'M' },
		{ "Lue Blue", "S129341", 20, 90.1, 105, 'F' },
		{ "John Freeman", "S129345", 20, 81.2, 105, 'M' },
	};

	print_students(students, sizeof(students) / sizeof(students[0]));

	char name[50] = "";

	printf("\nEnter name:");

	scanf("%[^\n]s", name);

	//int index = search_student_by_name(students, sizeof(students) / sizeof(students[0]), name);
	int index = find_first_student_by_name(students, sizeof(students) / sizeof(students[0]), name);
	
	if (index != -1)
	{
		printf("\nStudent found at index %d:\n", index);
		print_student(&students[index]);
	}
	else
	{
		printf("\nStudent not found.\n");
	}

	//fgets(name, sizeof(name), stdin);

    return 0;
}