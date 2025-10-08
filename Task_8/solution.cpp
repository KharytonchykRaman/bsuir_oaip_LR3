#include <iostream>
using namespace std;

const int MAX_N = 100;        // максимальное количество чисел
const long long SCALE = 1000; // 3 знака после запятой

// Функция: преобразует строку в целое число с масштабом (без <string>, <cctype>)
long long stringToFixed(char s[]) {
    // Пропускаем пробелы в начале
    int i = 0;
    while (s[i] == ' ' || s[i] == '\t') i++;

    // Определяем знак
    bool negative = false;
    if (s[i] == '-') {
        negative = true;
        i++;
    }
    else if (s[i] == '+') {
        i++;
    }

    // Читаем целую часть
    long long integerPart = 0;
    while (s[i] >= '0' && s[i] <= '9') {
        integerPart = integerPart * 10 + (s[i] - '0');
        i++;
    }

    // Ищем точку
    long long fractionalPart = 0;
    int fracDigits = 0;
    if (s[i] == '.') {
        i++; // переходим за точку
        while (s[i] >= '0' && s[i] <= '9' && fracDigits < 3) {
            fractionalPart = fractionalPart * 10 + (s[i] - '0');
            fracDigits++;
            i++;
        }
        // Дополняем нулями, если дробная часть короче 3 цифр
        while (fracDigits < 3) {
            fractionalPart *= 10;
            fracDigits++;
        }
    }
    else {
        // Нет точки — добавляем три нуля
        fractionalPart = 0;
    }

    long long result = integerPart * SCALE + fractionalPart;
    if (negative) result = -result;
    return result;
}

int main() {
    setlocale(LC_ALL, "Russian");
    cout << "Вычислить a_0 - 2 * a_1 + 4 * a_2 + ... + 2^n-1 * (-1)^n-1 * a_n-1 Харитончик Роман \n";
    int n;
    do {
        cout << "Введите натуральное число n (n <= " << MAX_N << "): ";
        cin >> n;
    } while (n <= 0 || n > MAX_N);

    long long a[MAX_N];

    cout << "Введите " << n << " чисел (можно с точкой, например: 1.5, -2.75):\n";

    for (int idx = 0; idx < n; idx++) {
        char input[50]; // достаточно для чисел вроде -12345.678
        cout << "a[" << idx << "] = ";
        cin >> input;
        a[idx] = stringToFixed(input);
    }

    // Вычисляем сумму: a0 - 2*a1 + 4*a2 - 8*a3 + ...
    long long sum = 0;
    long long power_of_2 = 1; // 2^0

    for (int i = 0; i < n; i++) {
        if (i % 2 == 0) {
            sum += power_of_2 * a[i];
        }
        else {
            sum -= power_of_2 * a[i];
        }
        power_of_2 *= 2;
    }

    // Вывод результата (только для отображения — вычисления были целыми!)
    // Делим на SCALE: целая часть и дробная
    bool neg = false;
    long long absSum = sum;
    if (absSum < 0) {
        absSum = -absSum;
        neg = true;
    }

    long long whole = absSum / SCALE;
    long long frac = absSum % SCALE;

    cout << "\nРезультат: ";
    if (neg) cout << "-";
    cout << whole << ".";

    // Выводим дробную часть с ведущими нулями
    if (frac < 10) cout << "00";
    else if (frac < 100) cout << "0";
    cout << frac << endl;

    return 0;
}