#ifndef _PERSON_H
#define _PERSON_H

#include <iostream>
#include <string>
using namespace std;

// Base class: a person with a name and an age
class Person {
public:
	Person(string name, int age);

	void Print() const;                          // prints name and age
	bool operator<(const Person& other) const;   // is this person younger?

private:
	string name;
	int age;
};

#endif
