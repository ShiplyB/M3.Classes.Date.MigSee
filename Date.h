#ifndef DATECLASS_H
#define DATECLASS_H

#include <string>

class Date {
	//private members only accessibly within class
private:
	int day;
	int month;
	int year;
	//public members are accesible from anywhere the object is visible
public:
	//default value constructor
	Date(int = 1, int = 1, int = 1900);

	//input validation prototype
	void setDate(int m, int d, int y);

	//accessors for day, month, and year
	int getDay() const { return day; }
	int getMonth() const { return month; }
	int getYear() const { return year; }

	//overloaded functions to retrieve leapear state
	bool isLeapYear();
	bool isLeapYear(int year);

	//overloaded functions to retrieve last day of month
	int lastDay();
	int lastDay(int m, int y);

	//print functions for each format
	void printNumberDate();
	void printMFIRSTDate();
	void printMSECONDDate();
};

#endif