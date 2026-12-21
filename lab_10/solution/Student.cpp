#include "Student.h"

Student::Student(const string& name, int age, double GPA)
	: Person(name, age), GPA(GPA >= 0 && GPA <= 100 ? GPA : 0)
{
}

void Student::Print() const
{
	cout << "Student:   ";
	Person::Print();                        // name and age
	cout << ", GPA: " << GPA << endl;       // the Student part
}

bool Student::isOutStanding() const
{
	return GPA > 85;
}
