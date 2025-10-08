#include <iostream>
#include <cmath>

using namespace std;

int main() {
	const double eps = 0.001;
	double sum = 0.0;
	double term = 1.0;
	int n = 0;

	do {
		sum += term;
		n++;
		term /= n;
	} while (term >= eps);

	cout << "Sum is " << sum;
	cout << "Number of members " << n;

	return 0;
}