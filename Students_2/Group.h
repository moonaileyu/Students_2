#pragma once
#include "Student.h"
#include "Subject.h"

class Group
{
private:
	char* name;
	Student* students;
	int StudentCount;
	Subject* subjects;
	int SubjectCount;

public:
	Group();
	Group(const char* n);
	Group(const Group& other);
	~Group();

	void AddStudent(const Student& s);
	void AddSubject(const Subject& s);

	void PrintGradesTable();
	double AverageStudent(int index);
	double AverageSubject(int index);
	double AverageGroup();
	void MinMaxSubject(int index);
};