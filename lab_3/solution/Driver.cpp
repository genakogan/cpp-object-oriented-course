#include "Date.h"
#include "Passport.h"

#include <iostream>
#include <cstring>
#define N 5
using namespace std;

// Reads passport details from the keyboard and creates a new object (with memory allocation)
Passport *input() {
	char name[NAME_SIZE];
	char gender;
	int bDay, bMonth, bYear;
	int eDay, eMonth, eYear;
	int rDay, rMonth, rYear;

	cout << "Enter name: ";
	cin >> name;

	cout << "Enter gender (M/F): ";
	cin >> gender;
	while (gender != 'm' && gender != 'M' && gender != 'f' && gender != 'F')
	{
		cout << "Wrong gender! Enter only M, m, F or f: ";
		cin >> gender;
	}

	cout << "Enter birth date (day month year): ";
	cin >> bDay >> bMonth >> bYear;

	cout << "Enter last exit date (day month year): ";
	cin >> eDay >> eMonth >> eYear;

	cout << "Enter last return date (day month year): ";
	cin >> rDay >> rMonth >> rYear;

	Passport *p = new Passport(name, gender, bDay, bMonth, bYear,
		eDay, eMonth, eYear, rDay, rMonth, rYear);
	return p;
}

// Compares two dates
bool sameDate(Date d1, Date d2) {
	return d1.getDay() == d2.getDay() &&
		d1.getMonth() == d2.getMonth() &&
		d1.getYear() == d2.getYear();
}

// Compares two passports by all fields
bool samePassport(Passport *p1, Passport *p2) {
	return strcmp(p1->getPersonName(), p2->getPersonName()) == 0 &&
		p1->getPersonGender() == p2->getPersonGender() &&
		sameDate(p1->getBirthDay(), p2->getBirthDay()) &&
		sameDate(p1->getLastExit(), p2->getLastExit()) &&
		sameDate(p1->getLastReturn(), p2->getLastReturn());
}

int main() {
	Passport **person = new Passport*[N];

	for (int i = 0; i < N; i++)
	{
		cout << endl << "--- Person " << i + 1 << " ---" << endl;
		person[i] = input();
	}

	cout << endl << "Enter data to search: " << endl;
	Passport *passData = input();

	int found = 0;   // 0 = not found
	for (int i = 0; i < N; i++)
	{
		if (samePassport(person[i], passData))
		{
			found = i + 1;   // number in the list (1-5)
			break;
		}
	}

	if (found != 0)
		cout << "This citizen has passport number " << found << endl;
	else
		cout << "This citizen has no passport" << endl;

	// Free the allocated memory
	for (int i = 0; i < N; i++)
		delete person[i];
	delete[] person;
	delete passData;

	return 0;
}
