#include "Person.h"
#include "Student.h"
#include "Professor.h"
#include <iostream>
using namespace std;

// Reads one person from the user and creates the right object with new
Person* readPerson(int number)
{
	int type;
	cout << "Person " << number << " - 1) Student  2) Professor: ";
	cin >> type;
	while (type != 1 && type != 2) {
		cout << "Please choose 1 or 2: ";
		cin >> type;
	}

	string name;
	int age;
	cout << "Name: ";
	cin >> name;
	cout << "Age: ";
	cin >> age;

	if (type == 1) {
		double GPA;
		cout << "GPA: ";
		cin >> GPA;
		return new Student(name, age, GPA);
	}
	int pubs;
	cout << "Publications: ";
	cin >> pubs;
	return new Professor(name, age, pubs);
}

// Bubble sort by age, oldest first. Only the pointers are swapped - the objects stay in place
void sortByAgeDescending(Person** people, int size)
{
	for (int i = 0; i < size - 1; i++)
		for (int j = 0; j < size - 1 - i; j++)
			if (*people[j] < *people[j + 1]) {   // people[j] is younger - move it back
				Person* temp = people[j];
				people[j] = people[j + 1];
				people[j + 1] = temp;
			}
}

int main()
{
	// 1. The size of the database
	int size;
	cout << "How many people? ";
	cin >> size;
	while (size <= 0) {
		cout << "Please enter a positive number: ";
		cin >> size;
	}

	// 2. An array of pointers, and a new Student or Professor in every cell
	Person** people = new Person*[size];
	for (int i = 0; i < size; i++)
		people[i] = readPerson(i + 1);

	// 3. Sort by age, oldest first
	sortByAgeDescending(people, size);

	// 4. Print the sorted database - Print is virtual, so each object prints itself
	cout << endl << "The database, oldest first:" << endl;
	for (int i = 0; i < size; i++)
		people[i]->Print();

	// 5. The outstanding students and professors
	cout << endl << "Outstanding:" << endl;
	for (int i = 0; i < size; i++)
		if (people[i]->isOutStanding())
			people[i]->Print();

	// 6. Free the memory: every object, then the array
	for (int i = 0; i < size; i++)
		delete people[i];            // virtual destructor: the right destructor runs
	delete[] people;

	return 0;
}
