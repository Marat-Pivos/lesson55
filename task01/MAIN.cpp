#include "LOGIC.h"

int main() {
	int number;

	cout << "Input your number: ";
	cin >> number;

	int count = count_number_digits(number);

	cout << "Current number has " << count << endl;
	return 0;
}