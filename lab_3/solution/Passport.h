#ifndef _PASSPORT_H
#define _PASSPORT_H

#include "Date.h"

#define NAME_SIZE 80
#define MALE 'M'
#define FEMALE 'F'

// Composition: Passport contains objects of class Date as data members.
// When a Passport is created, the Date constructors run first,
// and only then the Passport constructor.
class Passport {
private:
	char		PersonName[NAME_SIZE];
	const Date	BirthDay;
	char		PersonGender;
	Date		LastExit;
	Date		LastReturn;
public:
	Passport();
	Passport(char*, char, int, int, int, int, int, int, int, int, int);
	~Passport();

	void		setPersonName(char*);
	void		setPersonGender(char);
	void		PrintPassport();

	// Implicit inline getters
	char *getPersonName() { return PersonName; };
	char getPersonGender() { return PersonGender; };
	Date getBirthDay() { return BirthDay; };
	Date getLastExit() { return LastExit; };
	Date getLastReturn() { return LastReturn; };

};


#endif
