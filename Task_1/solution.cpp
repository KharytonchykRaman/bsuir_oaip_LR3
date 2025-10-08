#include <iostream>

using namespace std;

int main() {
	int i;
	cout << "Input i:";
	cin >> i;

	double a, b;
	if (i % 2 != 0)
	{
		a = i;
		b = i * i;
	}
	else {
		a = i / 2.0;
		b = i * i * i;
	}

	double N = 23 * (a - b) * (a - b);
	cout << "N = " << N << endl;

	return 0;
}