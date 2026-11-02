#include <iostream>
#include <iomanip>
using namespace std;

int main() {
	const double KM_PER_MILE = 1.609;
	double miles, kilometres;

	cout << "Enter distance in miles: ";
	cin >> miles;

	kilometres = miles * KM_PER_MILE;

	cout << fixed << setprecision(2);
	cout << "Kilometres: " << kilometres << endl;

	return 0;
}