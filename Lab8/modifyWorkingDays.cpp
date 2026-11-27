#include <iostream>
using namespace std;

int getYear(); //function prototype
bool isLeap(int year); //fn prototype (1st syntax)
void computeWorkDays(bool, int, int); //fn prototype (2nd syntax)
int getHoliday(); // fn prototype

int main() {
	int year, holiday; //declare local variable for main ()
	bool status; //declare local variable for main ()
	year = getYear(); //function call to get year from user
	holiday = getHoliday(); //fn call to get holiday days
	status = isLeap(year);//fn call to check leap year
	computeWorkDays(status, year, holiday); //fn call
	return 0;
}

//function definition
int getYear() {
	int year; //declare local variable for getYear()
	cout << "Enter year: ";
	cin >> year;
	return year;//return value to the calling function
}

//function definition
bool isLeap(int year) {
	bool status; //declare local variable for isLeap()
	if (year % 4 == 0)
		status = true;
	else
		status = false;
	return status;
}

//function definition
void computeWorkDays(bool status, int year, int holiday) {
	cout << "Working days for " << year << " is ";
	if (status == true)
		cout << 366 - 52 * 2 - holiday;
	else
		cout << 365 - 52 * 2 - holiday;
	cout << endl;
	return;
}

//function definition
int getHoliday() {
	int holiday; //declare local variable for getHoliday()
	cout << "Enter number of national holidays: ";
	cin >> holiday;
	return holiday;//return value to the calling function
}