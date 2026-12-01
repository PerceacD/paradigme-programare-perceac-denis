#include <iostream>
#include <iomanip>
#include <cmath>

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
        if (b >= 0.0) {
            cout << a << " + " << b << "i";
        } else {
            cout << a << " - " << (-b) << "i";
        }
    }
};

int main() {
    return 0;
}