#include <iostream>
#include <cmath>

int main() {
    setlocale(LC_ALL, "Russian");
    std::cout << " Использую цикл for составить программу вычисления значенийфункции y = sin(x) - cos(x) на отрезке[A, B] в точках Xi = A + i * H,где H = (B - A) / M, M = 20, A = 0, B = pi / 2 Харитончик Роман \n";
    const double A = 0.0;
    const double PI = 3.14159265358979323846;
    const double B = PI / 2.0;          
    const int M = 20;
    const double H = (B - A) / M;

    std::cout << "x\t\ty = sin(x) - cos(x)\n";
    std::cout << "-----------------------------\n";

    for (int i = 0; i <= M; i++) {
        double x = A + i * H;
        double y = sin(x) - cos(x);
        std::cout << x << "\t\t" << y << "\n";
    }

    return 0;
}