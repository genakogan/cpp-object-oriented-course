#ifndef _STUDENT_H
#define _STUDENT_H

#include "Person.h"

// A Student is a Person with a grade average
class Student : public Person {
public:
	Student(string name, int age, double GPA);

	void Print() const;             // prints all the details, Person's too
	bool isOutStanding() const;     // GPA above 85?

private:
	double GPA;
};

#endif
