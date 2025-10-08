#include <iostream>
#include <cmath>
using namespace std;

double mySin() {

}

double myCos() {

}

double myLn() {

}

int main() {
	double x;

	do {
		cout << "Input x: ";
		cin >> x;
	} while (x == 0);

	double a = sin(x);
	double b = cos(x);
	double c = log(abs(x));

	double min_val = a;
	if (b < min_val) min_val = b;
	if (c < min_val) min_val = c;

	cout << "a = sin(x) = " << a << endl;
	cout << "b = cos(x) = " << b << endl;
	cout << "c = ln|x| = " << c << endl;
	cout << "Минимальное значение: " << min_val << endl;

	return 0;
}