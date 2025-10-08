#include <iostream>
#include <cmath>
using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");
    const double PI = 3.14159265358979323846;

    int n;
    do {
        cout << "Введите количество членов ряда (n): ";
        cin >> n;
    } while (n < 1);
    

    int count;
    do {
        cout << "Введите количество членов ряда (n): ";
        cin >> count;
    } while (count < 1);

    for (int k = 0; k < count; k++) {
        double x;
        do {
            cout << "Введите x (от 0.1 до 1): ";
            cin >> x;
        } while (x < 0.1 || x > 1);

        double sum_series = 0.0;
        double two_x = 2.0 * x;

        for (int i = 1; i <= n; i++) {
            double power = 1.0;
            for (int j = 0; j < 2 * i; j++) {
                power *= two_x;
            }

            double factorial = 1.0;
            for (int j = 1; j <= 2 * i; j++) {
                factorial *= j;
            }

            double term = power / factorial;

            if (i % 2 == 1) {
                sum_series -= term;
            }
            else {
                sum_series += term;
            }
        }

        double exact_value = 2.0 * (cos(x) * cos(x) - 1.0);

        cout << "\nx = " << x << endl;
        cout << "Значение по ряду S(x): " << sum_series << endl;
        cout << "Точное значение Y(x): " << exact_value << endl;
        cout << "Разница: " << abs(sum_series - exact_value) << endl;
    }

    return 0;
}