#include <iostream>
#include <iomanip>
#include <cmath>
#include <string>

using namespace std;

class NumarComplex {
private:
    double a;
    double b;

public:
    NumarComplex(double real = 0.0, double imag = 0.0) : a(real), b(imag) {}

    double modul() const {
        return sqrt(a * a + b * b);
    }

    NumarComplex conjugat() const {
        return NumarComplex(a, -b);
    }

    NumarComplex aduna(const NumarComplex& alt) const {
        return NumarComplex(a + alt.a, b + alt.b);
    }

    NumarComplex inmulteste(const NumarComplex& alt) const {
        double real_nou = a * alt.a - b * alt.b;
        double imag_nou = a * alt.b + b * alt.a;
        return NumarComplex(real_nou, imag_nou);
    }

    void afiseaza() const {
        cout << fixed << setprecision(2);

        if (a == 0.0 && b == 0.0) {
            cout << 0.0;
            return;
        }

        if (a != 0.0) {
            cout << a;
        }

        if (b != 0.0) {
            if (a != 0.0) {
                if (b > 0.0) {
                    cout << " + " << b << "i";
                } else {
                    cout << " - " << (-b) << "i";
                }
            } else {
                cout << b << "i";
            }
        }
    }
};

void citeste_complex(const string& nume, double& a, double& b) {
    cout << "Введите действительную и мнимую часть числа " << nume << " (через пробел): ";
    cin >> a >> b;
}

int main() {
    double a1 = 0.0, b1 = 0.0;
    double a2 = 0.0, b2 = 0.0;

    citeste_complex("z1", a1, b1);
    citeste_complex("z2", a2, b2);

    NumarComplex z1(a1, b1);
    NumarComplex z2(a2, b2);

    cout << "\nВведённые числа:\n";
    cout << "z1 = ";
    z1.afiseaza();
    cout << "\nz2 = ";
    z2.afiseaza();
    cout << "\n\n";

    cout << "Модуль z1: " << fixed << setprecision(4) << z1.modul() << "\n";

    NumarComplex conj_z1 = z1.conjugat();
    cout << "Сопряжённое к z1: ";
    conj_z1.afiseaza();
    cout << "\n\n";

    NumarComplex suma = z1.aduna(z2);
    cout << "Сумма z1 + z2: ";
    suma.afiseaza();
    cout << "\n";

    NumarComplex produs = z1.inmulteste(z2);
    cout << "Произведение z1 * z2: ";
    produs.afiseaza();
    cout << "\n\n";

    cout << "Проверка неизменности исходных объектов:\n";
    cout << "z1 = ";
    z1.afiseaza();
    cout << ", z2 = ";
    z2.afiseaza();
    cout << "\n";

    return 0;
}