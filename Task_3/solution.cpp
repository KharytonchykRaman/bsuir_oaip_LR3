#include <iostream>
#include <cmath>

using namespace std;

int main() {
	const int M = 20;
	const double A = 0.0;
	const double B = 3.1416 / 2.0;
	const double h = (B - A) / M;

	for (int i = 0; i <= M; i++)
	{
		double x = A + i * h;
		double y = sin(x) - cos(y);
		cout << x << "\t\t" << y << endl;
	}

	return 0;
}