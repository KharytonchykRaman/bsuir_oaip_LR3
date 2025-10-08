#include <iostream>
#include <cmath>
using namespace std;

// Функция f(x) = sin(x) + acos(x) - 1.5
double f(double x) {
    return sin(x) + acos(x) - 1.5;
}

int main() {
    setlocale(LC_ALL, "Russian");
    cout << "Необходимо приближенно найти корень уравнения f(x) = 0 для функции из своего варианта Харитончик Роман\n";
    double a = 0.0;
    double b = 1.0;   

    int parts;
    do {
        cout << "На сколько частей разделить интервал [0; 1]? ";
        cin >> parts;
    } while (parts <= 0);

    double step = (b - a) / parts;
    double min_abs_f = 1e9;
    double root_x = a;

    cout << "\nПоиск корня методом перебора...\n";
    cout << "Шаг: " << step << endl;
    cout << "----------------------------------------\n";

    for (int i = 0; i <= parts; i++) {
        double x = a + i * step;
        if (x < -1.0 || x > 1.0) continue;

        double fx = f(x);
        double abs_fx = abs(fx);

        if (abs_fx < min_abs_f) {
            min_abs_f = abs_fx;
            root_x = x;
        }
    }

    cout << "\n Приближённый корень уравнения: x = " << root_x << endl;
    cout << "Значение функции в этой точке: f(" << root_x << ") = " << f(root_x) << endl;
    cout << "Минимальный |f(x)| = " << min_abs_f << endl;

    return 0;
}