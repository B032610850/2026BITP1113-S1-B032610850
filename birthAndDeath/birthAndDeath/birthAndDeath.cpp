#include <iostream>
using namespace std;

void getInput(int& popSize, int& births, int& deaths, int& years);
void displayPopulation(int& popSize, int births, int deaths, int years);

int main() {
    int population, annualBirths, annualDeaths, numYears;
    getInput(population, annualBirths, annualDeaths, numYears);
    displayPopulation(population, annualBirths, annualDeaths, numYears);
    return 0;
}

void getInput(int& popSize, int& births, int& deaths, int& years) {
    cout << "Enter size of a population (Minimum 2): ";
    cin >> popSize;
    while (popSize < 2) {
        cout << "Invalid Population." << endl;
        cout << "Enter size of a population (Minimum 2): ";
        cin >> popSize;
    }

    cout << "Enter approximate number of births (Annually): ";
    cin >> births;

    cout << "Enter approximate number of deaths (Annually): ";
    cin >> deaths;

    cout << "Enter number of projected years (Minimum 1) : ";
    cin >> years;
    while (years < 1) {
        cout << "Invalid Year." << endl;
        cout << "Enter number of projected years (Minimum 1) : ";
        cin >> years;
    }
}

void displayPopulation(int& popSize, int births, int deaths, int years) {
    for (int year = 1; year <= years; year++) {
        double birthRate = static_cast<double>(births) / popSize;
        double deathRate = static_cast<double>(deaths) / popSize;
        popSize = static_cast<int>(popSize * (1 + birthRate) * (1 - deathRate));

        cout << "Projected population for Year " << year << " is " << popSize << endl;
    }
}