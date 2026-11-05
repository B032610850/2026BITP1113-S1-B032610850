#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

int main() {
	const double nasilemak = 3.5, tehtarik = 2.2, SST = 0.06;
	string name;
	int nasi, teh;
	double subtotal, sst, total;

	cout << "Customer name: ";
	getline(cin, name);

	cout << "Nasi lemak (quantity): ";
	cin >> nasi;

	cout << "Teh tarik (quantity): ";
	cin >> teh;

	subtotal = nasi * nasilemak + teh * tehtarik;
	sst = subtotal * SST;
	total = subtotal + sst;

	cout << fixed << setprecision(2);

	cout << "Customer: " << name << endl;
	cout << "Subtotal: RM " << setw(7) << subtotal << endl;
	cout << "SST: RM " << setw(7) << sst << endl;
	cout << "Total: RM " << setw(7) << total << endl;

	return 0;
}