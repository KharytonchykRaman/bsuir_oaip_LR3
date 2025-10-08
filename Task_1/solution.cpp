#include <iostream>

int main() {
    setlocale(LC_ALL, "Russian");
    std::cout << "Задание 1.Используя цикл while вычислить N = E(ai - bi)^2 (i = 1; i => 30)  Харитончик Роман\n";
    int i = 1;
    double N = 0.0;

    while (i <= 30) {
        double a, b;

        if (i % 2 == 1) { 
            a = i;
        }
        else { 
            a = i / 2.0; 
        }

        if (i % 2 == 1) {
            b = i * i; 
        }
        else { 
            b = i * i * i; 
        }

        N += (a - b) * (a - b);

        i++; 
    }

    std::cout << "N = " << N << std::endl;

    return 0;
}