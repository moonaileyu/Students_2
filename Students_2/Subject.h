#pragma once
class Subject
{
private:
	char* name;

public:
	Subject();
	Subject(const char* n);
	Subject(const Subject& other);
	~Subject();

	char* GetName() const;
	void SetName(const char* NewName);
};