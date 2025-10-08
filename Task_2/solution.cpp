#include <iostream>
#include <cmath>

using namespace std;

int main() {
	setlocale(LC_ALL, "Russian");
	cout << "Используя цикл do while найти сумму ряда с точностью e = 10^-3, общий член которого dn = 1 При составлении программы считать, что точность достигнута, если dn < e Харитончик Роман\n";
	const double epsilon = 1e-3;
	double sum = 0.0;
	int n = 1;
	double d_n;

	do {
		d_n = 1.0 / pow(2, n) + 1.0 / pow(3, n);

		sum += d_n;

		n++;

	} while (d_n >= epsilon);

	cout << "\nСумма ряда с точностью e = 10^(-3): " << sum << endl;
	cout << "Количество учтённых членов: " << n - 1 << endl;

	return 0;
}