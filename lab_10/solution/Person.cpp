#include "Person.h"

Person::Person(const string& name, int age)
	: name(name), age(age >= 0 ? age : 0)
{
}

// Person is abstract, so this is always called from Student::Print or Professor::Print
void Person::Print() const
{
	cout << "Name: " << name << ", Age: " << age;
}

// A person is "smaller" than another one if he or she is younger
bool Person::operator<(const Person& other) const
{
	return age < other.age;
}
