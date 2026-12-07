#include "Person.h"

Person::Person(string name, int age)
{
	this->name = name;
	if (age >= 0)
		this->age = age;
	else
		this->age = 0;
}

void Person::Print() const
{
	cout << "Name: " << name << ", Age: " << age << endl;
}

// A person is "smaller" than another one if he or she is younger
bool Person::operator<(const Person& other) const
{
	return age < other.age;
}
