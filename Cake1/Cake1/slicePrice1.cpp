#include <iostream>
#include <string>
using namespace std;

int main() {
	string cakeType;
	int length, width, panArea, bigSlice;
	double smallPrice, bigPrice;
	cout << "Enter cake type: ";
	getline(cin, cakeType);
	cout << "Enter length of pan: ";
	cin >> length;
	cout << "Enter width of pan: ";
	cin >> width;

	panArea = length * width; // compute pan area
	bigSlice = panArea / 4; // compute number of big slices
	smallPrice = panArea * 0.5; // computer price for small slices
	bigPrice = bigSlice * 0.9; // compute price for big slices

	cout << "A " << length << " X " << width << " pan can hold ";
	cout << panArea << " small " << cakeType;
	cout << " or " << bigSlice << " large " << cakeType << endl;
	cout << "The price for a pan of small " << cakeType << " is RM " << smallPrice;
	cout << "\nThe price for a pan of big " << cakeType << " is RN " << bigPrice;
	cout << endl << endl;
	return 0;
}