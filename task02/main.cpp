#include "LOGIC.h"

int main() {
	int n, x;

	cout << "Input n: ";
	cin >> n;
	cout << "Input x: ";
	cin >> x;

	int result = power(n, x);

	cout << x << "^" << n << "=" << result << endl;
	return 0;
}