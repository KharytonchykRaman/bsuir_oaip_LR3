#include <iostream>
#include <cmath>
using namespace std;

int countDigits(int num) {
    if (num == 0) return 1;
    int count = 0;
    while (num > 0) {
        count++;
        num /= 10;
    }
    return count;
}

bool isArmstrong(int num) {
    if (num <= 0) return false;

    int original = num;
    int digits = countDigits(num);
    int sum = 0;

    while (num > 0) {
        int digit = num % 10;
        sum += static_cast<int>(pow(digit, digits) + 0.5);
        num /= 10;
    }

    return sum == original;
}

int main() {
    setlocale(LC_ALL, "Russian");
    cout << "Напишите программу, которая выводит все числа Армстронга, меньше введённого пользователем числа. Харитончки Роман\n";

    int N;
    do {
        cout << "Введите число N (N > 0): ";
        cin >> N;
    } while (N <= 0);

    cout << "\nЧисла Армстронга, меньшие " << N << ":\n";

    bool found = false;
    for (int i = 1; i < N; i++) {
        if (isArmstrong(i)) {
            cout << i << " ";
            found = true;
        }
    }

    if (!found) {
        cout << "Нет чисел Армстронга в указанном диапазоне.";
    }

    cout << endl;

    return 0;
}