#include <iostream>
#include "Group.h"
using namespace std;

int main()
{
	Group A("KN-241");

	Subject s1("Programming");
	Subject s2("English");
	Subject s3("Math");

	A.AddSubject(s1);
	A.AddSubject(s2);
	A.AddSubject(s3);

	int grades1[] = { 75, 80, 90 };
	int grades2[] = { 90, 65, 85 };
	int grades3[] = { 100, 85, 95 };

	Student st1("Sasha", grades1, 3);
	Student st2("Arina", grades2, 3);
	Student st3("Artem", grades3, 3);

	A.AddStudent(st1);
	A.AddStudent(st2);
	A.AddStudent(st3);

	A.PrintGradesTable();

	cout << "\nSasha's average grades in subjects: " << A.AverageStudent(0) << endl;
	cout << "Average grade in english: " << A.AverageSubject(1) << endl;
	cout << "Average grade in programming: " << A.AverageSubject(0) << endl;
	cout << "Average grade in the group: " << A.AverageGroup() << endl;

	for (int i = 0; i < 3; i++)
	{
		A.MinMaxSubject(i);
	}

	return 0;
}