#include <iostream>
#include <cmath>

using namespace std;

int factorial(int k) {
	int f = 1;
	for (int i = 2; i <= k; i++)
	{
		f *= i;
	}return f;
}

double computeS(double x, int n) {
	double sum = 0.0;
	for (int k = 1; k <= n; k++)
	{
		double term = pow(x, 2 * k);
		if (k % 2 == 0)
		{
			term = -term;
		}
		sum += term;
	}
	return sum;
}

int main() {
	int n;
	cout << "Input number of members ";
	cin >> n;

	if (n <= 0)
	{
		return 1;
	}

	int count;
	cout << "Input number of x's :";
	cin >> count;

	for (int i = 0; i < count; i++)
	{
		double x;
		cout << "Input x form 0.1 to 1.0 :";
		cin >> x;

		if (x < 0.1 || x > 1.0)
		{
			continue;
		}
		double S = computeS(x, n);
		double Y = (cos(x) * cos(x) - 1) * 2;
		double diff = S - Y;

		cout << "x" << x << "\t\t" << "S" << S 
			<< "\t\t" << "Y" << Y << "\t\t" << diff << endl;

	}

	return 0;
}