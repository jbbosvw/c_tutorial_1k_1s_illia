#pragma once

#pragma once
#include <string.h>

typedef struct Student
{
	char name[50];
	char student_id[128];
	int age;
	float avg_score;
	int group_id;
	char gender; // 'M' for male, 'F' for female
} STUDENT, *PSTUDENT;

void print_student(PSTUDENT);

void print_students(PSTUDENT, int);

int search_student_by_name(struct Student* students, int size, char* name);

int find_first_student_by_name(struct Student* students, int size, char* name);