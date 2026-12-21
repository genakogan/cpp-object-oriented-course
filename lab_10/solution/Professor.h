#ifndef _PROFESSOR_H
#define _PROFESSOR_H

#include "Person.h"

class Professor : public Person {
public:
	Professor(const string& name, int age, int pubs);

	void Print() const;             // all the details, Person's too
	bool isOutStanding() const;     // more than 100 publications?

private:
	int pubs;                       // number of published articles
};

#endif
