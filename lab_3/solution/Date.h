#ifndef _CDATE
#define _CDATE

#include <iostream>
using namespace std;

class Date
{
private:

	int day, month, year;

	void setDay(int);
	void setMonth(int);
	void setYear(int);

public:
	Date();
	Date(int, int, int);
	~Date();

	// Implicit inline: short methods implemented inside the class declaration
	int getDay() { return day; }
	int getMonth() { return month; }
	int getYear() { return year; }

	void printDate();
	bool leapYear();
	int monthDayNum();
	void nextDay();
	void monthName();
};

// Explicit inline: implemented outside the class, in the .h file,
// with the keyword "inline" before the implementation
inline void Date::printDate()
{
	cout << day << "/" << month << "/" << year;
}

#endif
