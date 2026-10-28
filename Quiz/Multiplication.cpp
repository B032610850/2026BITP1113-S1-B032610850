#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
	int number1, number2, userAnswer, actualAnswer;
	char choice;
	
	do {
		// Create a random question
		srand(time(0));
		// assign random number within range 1 to 10 to the variables
		number1 = rand() % 10 + 1;
		number2 = rand() % 10 + 1;

		// declare variable to count number of attemps
		int count = 0;

		// display question and read the answer from user
		cout << "What is the answer of ";
		cout << number1 << " X " << number2 << "? : ";
		cin >> userAnswer;

		// compare answers
		actualAnswer = number1 * number2;
		if (userAnswer == actualAnswer)
			cout << "Congratulations\n";
		else {
			cout << "That's not the answer. \n";
			cout << "The answer is " << actualAnswer; 
			count++;
		}
		if (count == 2)
			cout << "The correct answer is " << actualAnswer << "\n";

		// ask user to continue answering question
		cout << "\nDo you want to continue (Y|N) :";
		cin >> choice;
		cout << endl;
	} while (choice == 'Y');
	return 0;
}