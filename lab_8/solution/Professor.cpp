#include "Professor.h"

// The Person part is built first, in the initialization list
Professor::Professor(string name, int age, int numOfPub) : Person(name, age)
{
	if (numOfPub >= 0)
		this->numOfPub = numOfPub;
	else
		this->numOfPub = 0;
}

void Professor::Print() const
{
	Person::Print();                               // name and age - from Person
	cout << "Publications: " << numOfPub << endl;  // the new part
}

bool Professor::isOutStanding() const
{
	return numOfPub > 100;
}
