#include <iostream>
#include <iomanip>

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

void afiseaza_rezultat(double a, double b, int n, double rezultat) {
    cout << "Интеграл (x^2 + 1) dx на [" << a << ", " << b << "] при n = " << setw(4) << n
         << " -> " << fixed << setprecision(6) << rezultat << "\n";
}

int main() {
    double a = 0.0;
    double b = 0.0;
    int n = 0;

    cout << "Вычисление определённого интеграла функции f(x) = x^2 + 1 методом трапеций\n\n";

    citeste_date(a, b, n);

    cout << "\nРезультат для введённого n:\n";
    double rez_user = integrala_trapeze(a, b, n);
    afiseaza_rezultat(a, b, n, rez_user);

    cout << "\nИсследование сходимости:\n";
    int valori_n[] = {10, 100, 1000};
    for (int i = 0; i < 3; ++i) {
        double rez = integrala_trapeze(a, b, valori_n[i]);
        afiseaza_rezultat(a, b, valori_n[i], rez);
    }

    return 0;
}