#include <iostream>
#include <ctime>
#include "Date.h"

using namespace std;

// Months of the year (enum, as required in the exercise)
enum Months { JAN = 1, FEB, MAR, APR, MAY, JUN, JUL, AUG, SEP, OCT, NOV, DEC };

// Default constructor: 1/1/2000, using an initialization list
Date::Date() : day(1), month(1), year(2000)
{
}

// Here we cannot use only the initialization list,
// because the values must be checked (no validation is possible in the list).
// Year and month are set first, because the number of days depends on them.
Date::Date(int sday, int smonth, int syear)
{
	setYear(syear);
	setMonth(smonth);
	setDay(sday);
}

Date::~Date()
{
}

void Date::setDay(int sday)
{
	if (sday >= 1 && sday <= monthDayNum())
		day = sday;
	else
		day = 1;
}

void Date::setMonth(int smonth)
{
	if (smonth >= JAN && smonth <= DEC)
		month = smonth;
	else
		month = 1;
}

void Date::setYear(int syear)
{
	if (syear > 0)
		year = syear;
	else
		year = 2000;
}

// Returns true if the year is a leap year
bool Date::leapYear()
{
	if ((year % 4 == 0 && year % 100 != 0) || year % 400 == 0)
		return true;
	return false;
}

// Returns the number of days in the current month
int Date::monthDayNum()
{
	switch (month)
	{
	case FEB:
		if (leapYear())
			return 29;
		return 28;
	case APR:
	case JUN:
	case SEP:
	case NOV:
		return 30;
	default:
		return 31;
	}
}

// Moves the date one day forward
void Date::nextDay()
{
	day++;
	if (day > monthDayNum())
	{
		day = 1;
		month++;
		if (month > DEC)
		{
			month = JAN;
			year++;
		}
	}
}

// Prints the name of the month
void Date::monthName()
{
	switch (month)
	{
	case JAN: cout << "January"; break;
	case FEB: cout << "February"; break;
	case MAR: cout << "March"; break;
	case APR: cout << "April"; break;
	case MAY: cout << "May"; break;
	case JUN: cout << "June"; break;
	case JUL: cout << "July"; break;
	case AUG: cout << "August"; break;
	case SEP: cout << "September"; break;
	case OCT: cout << "October"; break;
	case NOV: cout << "November"; break;
	case DEC: cout << "December"; break;
	}
}
