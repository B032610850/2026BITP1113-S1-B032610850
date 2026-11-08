#include <iostream>
using namespace std;

// function prototype
void displayHeader();
int calculateTotal();
int determineGrade(int total);
void displayResult(int total, int grade);

int main() {
	int total, grade;

	displayHeader();
	
	total = calculateTotal();
	grade = determineGrade(total);

	displayResult(total, grade);
}

//function with no return value and no parameters
void displayHeader() {
	cout << "Find Average for 5 Scores" << endl;
	cout << "-------------------------------" << endl;
	cout << "-------------------------------" << endl;
}

// function with no parameter with return value
int calculateTotal() {
	int score, total = 0;
	int count = 0;
	
	while (count < 5) {
		cout << "Enter score: ";
		cin >> score;

		if (score < 0 || score > 100) {
			cout << "!!! INVALID SCORE" << endl;
		}
		else {
			total += score;
			count++;
		}
	}
	return total;
}

//function with parameter and with return value
int determineGrade(int total) {
	int average = total / 5;

	if (average >= 80)
		return 'A';
	else if (average >= 65)
		return 'B';
	else if (average >= 50)
		return 'C';
	else if (average >= 40)
		return 'D';
	else
		return 'F';
}

// with parameter no return value
void displayResult(int total, int grade) {
	cout << "The average score is " << total / 5.0 << endl;
	cout << "The average grade is " << static_cast<char>(grade) << endl;
	cout << "-----------------------------" << endl;
	cout << "-----------------------------" << endl;
}