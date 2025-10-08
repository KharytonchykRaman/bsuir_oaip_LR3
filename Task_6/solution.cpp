#include <iostream>
using namespace std;

double factorial(int n) {
    if (n <= 1) return 1.0;
    double result = 1.0;
    for (int i = 2; i <= n; i++) {
        result *= i;
    }
    return result;
}

double my_sin(double x) {
    double sum = 0.0;
    for (int n = 0; n < 20; n++) {
        int power = 2 * n + 1;
        double term = 1.0;

        for (int i = 0; i < power; i++) {
            term *= x;
        }

        term /= factorial(power);

        if (n % 2 == 1) { 
            term = -term;
        }

        sum += term;
    }
    return sum;
}

double my_cos(double x) {
    double sum = 0.0;
    for (int n = 0; n < 20; n++) {
        int power = 2 * n;
        double term = 1.0;

        for (int i = 0; i < power; i++) {
            term *= x;
        }

        term /= factorial(power);

        if (n % 2 == 1) {
            term = -term;
        }

        sum += term;
    }
    return sum;
}

double my_ln(double x) {
    double t = x - 1.0;

    double sum = 0.0;
    double term = t;
    int sign = 1;

    for (int n = 1; n <= 50; n++) {
        sum += sign * term / n;

        term *= t;
        sign = -sign;
    }

    return sum;
}

int main() {
    setlocale(LC_ALL, "Russian");
    cout << "Из величин, определяемых выражениями a = sinx, b = cosx, c = ln|x| при заданном х, определить и вывести на экран дисплея минимальное значение. Харитончик Роман\n";
    double x;

    do {
        cout << "Введите x (x != 0): ";
        cin >> x;
    } while (x == 0.0);

    double a = my_sin(x);
    double b = my_cos(x);
    double c = my_ln(abs(x));

    cout << "\na = sin(x) = " << a << endl;
    cout << "b = cos(x) = " << b << endl;
    cout << "c = ln|x| = " << c << endl;

    double min_val = a;
    char min_name = 'a';

    if (b < min_val) {
        min_val = b;
        min_name = 'b';
    }
    if (c < min_val) {
        min_val = c;
        min_name = 'c';
    }

    cout << "\n Минимальное значение: " << min_name << " = " << min_val << endl;

    return 0;
}