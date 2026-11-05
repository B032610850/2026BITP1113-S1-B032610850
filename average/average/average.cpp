#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

int main() {
	string matric, name;
	int mark1, mark2, mark3, 
	double average;

	cout << "Matric number: ";
	cin >> name;

	cin.ignore();

	cout << "Full name: ";
	getline(cin, name);
	
	cout << "Three marks: ";
	cin >> mark1 >> mark3 >> mark3;

	average = (mark1 + mark2 + mark3) / 3.0;

	cout << fixed << setprecision(2);

	cout << "Name: " << name << endl;
	cout << "Matric:" << matric << endl;
	cout << "Average: " << average << endl;

	return 0;
}