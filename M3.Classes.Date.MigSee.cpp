#include "Date.h"
#include <iostream>
#include <iomanip>
using namespace std;

string const MONTH[12] = { "January", "February", "March" , "April" , "May" , "June" , "July" , "August" , "September" , "October" , "November" , "December" };
static bool invalid = false;

//to set default date and test values
Date::Date(int m, int d, int y) {
	setDate(m, d, y);
}

//to validate values plugged into date and send them to the class
void Date::setDate(int m, int d, int y) {

	if (y < 1 || m < 1 || m > 12 || d < 1 || d > lastDay(m, y))
		invalid = true;

	if (!invalid) {
		month = m;
		day = d;
		year = y;
	}
	else {
		month = 1;
		day = 1;
		year = 1900;
	}
}

//to determine leapyear
bool Date::isLeapYear() {
	return isLeapYear(year);
}

//determines leapyear
bool Date::isLeapYear(int y) {
	bool leapYear = false;
	
	if (y % 4 == 0)
		leapYear = true;
	return leapYear;
}

//to determint the last day of a month
int Date::lastDay() {
	return lastDay(month, year);
}

//determines the last day of a month
int Date::lastDay(int m, int y) {
	int last = 1;

	if (m == 1 || m == 3 || m == 5 || m == 7 || m == 8 || m == 10 || m == 12)
		last = 31;
	if (m == 4 || m == 6 || m == 9 || m == 11)
		last = 30;
	if (m == 2){
		if (isLeapYear(y))
			last = 29;
		else
			last = 28;
	}

	return last;
}

//prints mm/dd/yyyy format
void Date::printNumberDate() {
	if (invalid)
		cout << "Invalid date ";


	cout << month << "/" << day << "/" << year << endl;

	invalid = false;
}

//prints month dd, yyyy format
void Date::printMFIRSTDate() {
	if (invalid)
		cout << "Invalid date ";

	string monthString = MONTH[month - 1];

	cout << monthString << " " << day << ", " << year << endl;

	invalid = false;
}

//prints dd month, yyyy format
void Date::printMSECONDDate() {
	if (invalid)
		cout << "Invalid date ";

	string monthString = MONTH[month - 1];

	cout << day << " " << monthString << ", " << year << endl;

	invalid = false;
}