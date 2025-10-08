#include <iostream>
#include <cmath>
using namespace std;

int countDigits(int n) {
    if (n == 0) return 1;
    int c = 0;
    while (n > 0) {
        c++;
        n /= 10;
    }
    return c;
}

bool isArmstrong(int num) {
    if (num < 0) return false;
    int original = num;
    int digits = countDigits(num);
    int sum = 0;
    while (num > 0) {
        int d = num % 10;
        sum += pow(d, digits);
        num /= 10;
    }
    return sum == original;
}

int main() {
    int N;
    cout << "Input N: ";
    cin >> N;

    cout << "Armstrongs numbers, lower than " << N << ":\n";
    bool found = false;
    for (int i = 0; i < N; i++) {
        if (isArmstrong(i)) {
            cout << i << " ";
            found = true;
        }
    }
    if (!found) cout << "Not found";
    cout << endl;

    return 0;
}