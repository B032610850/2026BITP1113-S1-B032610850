#include <iostream>
#include <iomanip>

using namespace std;

int main() {
	int time, hour, minute, second;
	
	cout << "Enter total second: ";
	cin >> time;

	hour = time / 3600;
	minute = (time % 3600) / 60;
	second = time % 60;

	cout << "Time: ";
	cout << setfill('0') << setw(2) << hour << ":" << setw(2) << minute << ":" << setw(2) << second << endl;

	return 0;
}