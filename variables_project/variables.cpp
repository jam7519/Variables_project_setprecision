// This program asks the user to enter the length and width of
// a rectangle. It calculates the rectangle's are and displays
// the value on the screen.

#include <iostream>
#include <iomanip>
using namespace std;

int main() {
	
	double day1, day2, day3, total;

	// Get the sales for each day
	cout << "Enter the sales for day 1: ";
	cin >> day1;
	cout << "Enter the sales for day 2: ";
	cin >> day2;
	cout << "Enter the sales for day 3: ";
	cin >> day3;

	// Calculate the total sales.
	total = day1 + day2 + day3;

	// Display the sales amounts.
	cout << "\nSales Amounts\n";
	cout << "--------------\n";
	cout << setprecision(5); 
	cout << "Day 1: " << setw(16) << day1 << endl;
	cout << "Day 2: " << setw(16) << day2 << endl;
	cout << "Day 3: " << setw(16) << day3 << endl;
	cout << "Total: " << setw(16) << total << endl;
	return 0;
}

