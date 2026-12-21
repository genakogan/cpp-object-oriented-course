#ifndef _STUDENT_H
#define _STUDENT_H

#include "Person.h"

class Student : public Person {
public:
	Student(const string& name, int age, double GPA);

	void Print() const;             // all the details, Person's too
	bool isOutStanding() const;     // GPA above 85?

private:
	double GPA;
};

#endif
