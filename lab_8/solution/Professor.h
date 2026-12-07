#ifndef _PROFESSOR_H
#define _PROFESSOR_H

#include "Person.h"

// A Professor is a Person with a number of publications
class Professor : public Person {
public:
	Professor(string name, int age, int numOfPub);

	void Print() const;             // prints all the details, Person's too
	bool isOutStanding() const;     // more than 100 publications?

private:
	int numOfPub;
};

#endif
