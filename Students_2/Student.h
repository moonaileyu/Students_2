#pragma once
class Student
{
private:
	char* name;
	int* grades;
	int GradeCount;

public:
	Student();
	Student(const char* n, int* g, int gc);
	Student(const Student& other);
	~Student();
	void Print();

	char* GetName() const;
	int* GetGrades() const;
	int GetSubjectCount() const;

	void SetName(const char* NewName);
	void SetGrades(int* NewGrades, int NewGradeCount);
	void SetSubjectCount(int NewGradeCount);
};