#include <iostream>

using namespace std;

int main() {
	const int SIZE = 5;
	char grade[SIZE] = { 'A', 'B', 'C', 'D', 'E' };
	int count[SIZE];

	for (int i = 0; i < SIZE; i++) {
		cout << "Enter number of grade " << grade[i] << " students: ";
		cin >> count[i];
	}

	cout << endl;

	cout << "------GRAPH: NUMBER OF STUDENT BASED ON GRADE------" << endl;

	for (int i = 0; i < SIZE; i++) {
		cout << "Grade " << grade[i] << " | ";
		for (int s = 0; s < count[i]; s++) {
			cout << "* ";
		}
		cout << count[i] << endl;
	}

	return 0;
}