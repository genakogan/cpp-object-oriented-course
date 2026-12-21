#include "Professor.h"

Professor::Professor(const string& name, int age, int pubs)
	: Person(name, age), pubs(pubs >= 0 ? pubs : 0)
{
}

void Professor::Print() const
{
	cout << "Professor: ";
	Person::Print();                        // name and age
	cout << ", Publications: " << pubs << endl;   // the Professor part
}

bool Professor::isOutStanding() const
{
	return pubs > 100;
}
