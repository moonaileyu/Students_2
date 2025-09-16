#include "Subject.h"
#include <iostream>
using namespace std;

Subject::Subject()
{
	name = nullptr;
}

Subject::Subject(const char* n)
{
	name = new char[strlen(n) + 1];
	strcpy_s(name, strlen(n) + 1, n);
}

Subject::Subject(const Subject& other)
{
	name = new char[strlen(other.name) + 1];
	strcpy_s(name, strlen(other.name) + 1, other.name);
}

Subject::~Subject()
{
	delete[] name;
}

char* Subject::GetName() const
{
	return name;
}

void Subject::SetName(const char* NewName)
{
	if (name != nullptr)
	{
		delete[] name;
	}
	name = new char[strlen(NewName) + 1];
	strcpy_s(name, strlen(NewName) + 1, NewName);
}