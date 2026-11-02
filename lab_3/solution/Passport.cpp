#define _CRT_SECURE_NO_WARNINGS

#include "Date.h"
#include "Passport.h"

#include <iostream>
#include <cstring>
using namespace std;

// Default constructor.
// The initialization list calls the default constructors of the Date members.
Passport::Passport() : BirthDay(), PersonGender(MALE), LastExit(), LastReturn()
{
	strcpy(PersonName, "");
}

// BirthDay is const, so it can be set ONLY in the initialization list.
// The Date members are created first (composition), then the body runs.
Passport::Passport(char *name, char gender, int birthDay, int birthMonth, int birthYear,
	int exitDay, int exitMonth, int exitYear, int returnDay, int returnMonth, int returnYear)
	: BirthDay(birthDay, birthMonth, birthYear),
	  LastExit(exitDay, exitMonth, exitYear),
	  LastReturn(returnDay, returnMonth, returnYear)
{
	// Name and gender need checks, so they are set in the body
	setPersonName(name);
	setPersonGender(gender);
}

Passport::~Passport()
{
}

// Copies the name safely (no more than NAME_SIZE - 1 characters)
void Passport::setPersonName(char *name)
{
	strncpy(PersonName, name, NAME_SIZE - 1);
	PersonName[NAME_SIZE - 1] = '\0';
}

// Accepts m, M, f, F, but stores only 'M' or 'F'
void Passport::setPersonGender(char gender)
{
	if (gender == 'f' || gender == 'F')
		PersonGender = FEMALE;
	else
		PersonGender = MALE;
}

// Prints all the passport details
void Passport::PrintPassport()
{
	cout << "Name: " << PersonName << endl;
	cout << "Gender: " << PersonGender << endl;

	cout << "Birth day: ";
	getBirthDay().printDate();
	cout << endl;

	cout << "Last exit: ";
	LastExit.printDate();
	cout << endl;

	cout << "Last return: ";
	LastReturn.printDate();
	cout << endl;
}
