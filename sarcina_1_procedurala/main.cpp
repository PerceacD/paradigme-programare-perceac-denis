#include <iostream>

using namespace std;

double f(double x) {
    return x * x + 1.0;
}

void citeste_date(double& a, double& b, int& n) {
    do {
        cout << "Введите границы интегрирования a и b (a < b): ";
        cin >> a >> b;
        if (a >= b) {
            cout << "Ошибка: нижняя граница a должна быть строго меньше b. Повторите ввод.\n";
        }
    } while (a >= b);

    do {
        cout << "Введите количество разбиений n (n >= 1): ";
        cin >> n;
        if (n <= 0) {
            cout << "Ошибка: n должно быть целым положительным числом. Повторите ввод.\n";
        }
    } while (n <= 0);
}

double integrala_trapeze(double a, double b, int n) {
    if (a >= b || n <= 0) {
        return 0.0;
    }

    double h = (b - a) / n;
    double suma = f(a) + f(b);

    for (int i = 1; i < n; ++i) {
        double xi = a + i * h;
        suma += 2.0 * f(xi);
    }

    return (h / 2.0) * suma;
}

int main() {
    return 0;
}