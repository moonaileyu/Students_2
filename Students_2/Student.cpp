#include "Student.h"
#include <iostream>
using namespace std;

Student::Student()
{
	name = nullptr;
	grades = nullptr;
	GradeCount = 0;
}

Student::Student(const char* n, int* g, int gc)
{
	name = new char[strlen(n) + 1];
	strcpy_s(name, strlen(n) + 1, n);

	grades = new int[gc];

	for (int i = 0; i < gc; i++)
	{
		grades[i] = g[i];
	}

	GradeCount = gc;
}

Student::Student(const Student& other)
{
	name = new char[strlen(other.name) + 1];
	strcpy_s(name, strlen(other.name) + 1, other.name);

	grades = new int[other.GradeCount];

	for (int i = 0; i < other.GradeCount; i++)
	{
		grades[i] = other.grades[i];
	}

	GradeCount = other.GradeCount;
}

Student::~Student()
{
	delete[] name;
	delete[] grades;
}

void Student::Print()
{
	cout << "Name: " << name << "\nGrades: ";

	for (int i = 0; i < GradeCount; i++)
	{
		cout << grades[i] << " ";
	}

	cout << "\nCount of subjects: " << GradeCount << endl;
}

char* Student::GetName() const
{
	return name;
}

int* Student::GetGrades() const
{
	return grades;
}

int Student::GetSubjectCount() const
{
	return GradeCount;
}

void Student::SetName(const char* NewName)
{
	if (name != nullptr)
	{
		delete[] name;
	}
	name = new char[strlen(NewName) + 1];
	strcpy_s(name, strlen(NewName) + 1, NewName);
}

void Student::SetGrades(int* NewGrades, int NewGradeCount)
{
	if (NewGrades != nullptr && NewGradeCount > 0)
	{
		if (grades != nullptr)
		{
			delete[] grades;
		}
		grades = new int[NewGradeCount];

		for (int i = 0; i < NewGradeCount; i++)
		{
			grades[i] = NewGrades[i];
		}
		GradeCount = NewGradeCount;
	}
}

void Student::SetSubjectCount(int NewGradeCount)
{
	if (NewGradeCount >= 0)
	{
		GradeCount = NewGradeCount;
	}
}