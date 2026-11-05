#include <iostream>
#include <iomanip>

using namespace std;

int main() {
	int number, hundreds, tens, ones, sum, reversed;
	
	cout << "Enter a three-digit number: ";
	cin >> number;

	hundreds = number / 100;
	tens = (number / 10) % 10;
	ones = number % 10;
	sum = hundreds + tens + ones;
	reversed = ones * 100 + tens * 10 + hundreds;

	cout << "Hundreds: " << hundreds << endl;
	cout << "Tens: " << tens << endl;
	cout << "Ones: " << ones << endl;
	cout << "Sum: " << sum << endl;
	cout << "Reversed: " << reversed << endl;

	return 0;
}