#include "Person.h"
#include "Student.h"
#include "Professor.h"
#include <iostream>
using namespace std;

int main()
{
	Student s1("Avi", 24, 78);
	Student s2("Dana", 21, 91.5);
	Professor p1("Cohen", 58, 140);
	Professor p2("Levi", 41, 60);

	// 1. Only the outstanding students and professors
	cout << "1. Outstanding:" << endl;
	if (s1.isOutStanding()) s1.Print();
	if (s2.isOutStanding()) s2.Print();
	if (p1.isOutStanding()) p1.Print();
	if (p2.isOutStanding()) p2.Print();
	cout << endl;

	// 2. The youngest person of all types - with operator<
	//    A Student and a Professor are both a Person,
	//    so a Person pointer can point to each of them
	Person* people[] = { &s1, &s2, &p1, &p2 };
	Person* youngest = people[0];
	for (int i = 1; i < 4; i++)
		if (*people[i] < *youngest)
			youngest = people[i];
	cout << "2. The youngest person:" << endl;
	youngest->Print();
	cout << endl;

	// 3. A Student assigned into a new Person object
	Person person("Unknown", 0);
	cout << "3. The person before the assignment:" << endl;
	person.Print();
	person = s2;                    // only the Person part of s2 is copied
	cout << "   The person after person = s2:" << endl;
	person.Print();
	cout << "   The student s2 itself:" << endl;
	s2.Print();

	return 0;
}
