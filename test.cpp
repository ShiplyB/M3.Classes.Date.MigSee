//MigSee	CSC222 Prof.Schaffner

/*This program uses the Dates class to store information
and correctly access information based on specific calendar
conditions*/

#include <iostream>
#include "Date.h"
using namespace std;

int main() {
	Date obj;
	cout << "Test default constructor: ";
	obj.printNumberDate();
	cout << endl;

	Date obj2(2, 28, 2009);
	cout << "Test constructor with valid date: ";
	obj2.printNumberDate();
	cout << endl;

	Date obj3(45, 2, 2009);
	cout << "Test constructor with invalid month (45, 2, 2009): ";
	obj3.printNumberDate();
	cout << endl;

	Date obj4(2, 29, 2009);
	cout << "Test constructor with invalid day (2/29/2009): ";
	obj4.printNumberDate();
	cout << endl;

	Date obj5(13);
	cout << "Test setDate with bad month (13): ";
	obj5.printNumberDate();
	cout << endl;

	Date obj6(4, 31, 2009);
	cout << "Test setDate with bad day (4/31/2009): ";
	obj6.printNumberDate();
	cout << endl;

	Date obj7(2, 29, 2009);
	cout << "Test for leap year with bad date (2/29/2009): ";
	obj7.printNumberDate();
	cout << endl;

	Date obj8(2, 29, 2008);
	cout << "Test for leap year with good date (2/29/2008): ";
	obj8.printNumberDate();
	cout << endl;

	cout << "Test the print formata:" << endl << endl;

	obj8.printMFIRSTDate();
	obj8.printMSECONDDate();
}