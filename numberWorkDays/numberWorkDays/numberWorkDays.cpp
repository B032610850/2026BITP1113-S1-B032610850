#include <iostream>
using namespace std;

int getInput(int&); // function prototype
bool isLeap(int year);
void computeWorkDays(bool, int, int);

int main() {
	int year, holiday;
	bool status;
	year = getInput(holiday); // function to get year from user
	status = isLeap(year);
	// function to call to calculate and display the working days and year
	computeWorkDays(status, year, holiday);
	return 0;
}

//function definition
int getInput(int& numberOfHolidays) {
	int year; // declare local variable
	// get user input
	cout << "Enter year: ";
	cin >> year;
	cout << "Enter number of national holiday:  ";
	cin >> numberOfHolidays;
	return year;
}

bool isLeap(int year) {
	bool status;
	if (year % 4 == 0)
		status = true;
	else
		status = false;
	return status;
}

void computeWorkDays(bool status, int year, int holiday) {
	cout << "Working days for " << year << " is ";
	if (status == true)
		cout << 366 - 52 * 2;
	else
		cout << 365 - 52 * 2;
	cout << endl;

}
