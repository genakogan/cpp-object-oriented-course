#ifndef _PERSON_H
#define _PERSON_H

#include <iostream>
#include <string>
using namespace std;

// Abstract base class: it has a pure virtual method, so no Person object can be created
class Person {
public:
	Person(const string& name, int age);
	virtual ~Person() {}                          // empty virtual destructor (for the future)

	virtual void Print() const;                   // prints name and age
	virtual bool isOutStanding() const = 0;       // pure virtual: no rule yet
	bool operator<(const Person& other) const;    // is this person younger?

protected:
	string name;
	int age;
};

#endif
