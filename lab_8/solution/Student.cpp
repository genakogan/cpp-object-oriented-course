#include "Student.h"

// The Person part is built first, in the initialization list
Student::Student(string name, int age, double GPA) : Person(name, age)
{
	if (GPA >= 0 && GPA <= 100)
		this->GPA = GPA;
	else
		this->GPA = 0;
}

void Student::Print() const
{
	Person::Print();                // name and age - from Person
	cout << "GPA: " << GPA << endl; // the new part
}

bool Student::isOutStanding() const
{
	return GPA > 85;
}
