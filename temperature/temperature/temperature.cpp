#include <iostream>
#include <iomanip>

using namespace std;

int main() {
	double C, F;

	cout << "Enter temperature in Celsius: ";
	cin >> C;

	F = C * 9 / 5 + 32;

	cout << fixed << setprecision(2);
	cout << "Fahrenheit: " << F << endl;

	return 0;
}