#include "LOGIC.h"

int main() {
	int a;
	int b;

	cout << "Input a and b: ";
	cin >> a >> b;

	bool result = equal(a, b);

	cout << a << "^" << b << "=" << result << endl;
	return 0;
}