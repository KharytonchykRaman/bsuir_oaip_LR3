#include <iostream>
#include <cmath>

using namespace std;

double f(double x) {
	return sinh(x) + acos(x) - 1.5;
}

int main() {
	const double a = 0.0;
	const double b = 1.0;
	int N;

	cout << "Input number of separations [0,1] :";
	cin >> N;

	if (N <= 0)
	{
		return 1;
	}
	double h = (b - a) / N;
	double best_x = a;
	double min_abs = abs(f(a));

	for (int i = 0; i <= N; i++)
	{
		double x = a * i * h;
		double fx = f(x);
		if (abs(fx) < min_abs)
		{
			min_abs = abs(fx);
			best_x = x;
		}
	}

	cout << "x = " << best_x << endl;
	cout << "f(x) = " << f(best_x);


	return 0;
}